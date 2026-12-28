#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <math.h>
#include <limits.h>
#include <errno.h>
#include <sys/types.h>
#include <dlfcn.h>

#define VERSION          "1.0"
#define MIN_FFT          1024
#define MAX_FFT          32768
#define LOG_COLS         80
#define SPEC_ROWS        24
#define SPEC_COLS        64
#define PEAK_COUNT       24
#define MAX_CANDIDATES   12
#define PI               3.14159265358979323846
#define EPSILON          1.0e-15
#define FFTW_ESTIMATE    64U
#define FFTW_UNALIGNED   2U

typedef struct {
    double re;
    double im;
} fftw_complex_compat;

typedef void *fftw_plan_compat;

typedef struct {
    void *handle;
    fftw_plan_compat (*plan_r2c)(int, double *,
                                  fftw_complex_compat *, unsigned);
    void (*execute)(fftw_plan_compat);
    void (*destroy_plan)(fftw_plan_compat);
} FFTW;

typedef struct {
    uint32_t sample_rate;
    uint16_t channels;
    uint16_t bits;
    uint16_t format;
    uint16_t block_align;
    uint64_t frames;
    double *samples;
} WAV;

typedef struct {
    double freq;
    double magnitude;
    double db;
} Peak;

typedef struct {
    double freq;
    double score;
} Candidate;

static const char *band_names[6] = {
    "Sub-bass", "Bass", "Low-mid", "Mid", "High-mid", "Treble"
};

static const double band_edges[7] = {
    20.0, 60.0, 250.0, 500.0, 2000.0, 6000.0, 20000.0
};

static uint16_t rd16(const unsigned char *p)
{
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

static uint32_t rd32(const unsigned char *p)
{
    return (uint32_t)p[0] |
           ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static int read_exact(FILE *f, void *p, size_t n)
{
    return fread(p, 1, n, f) == n;
}

static int seek_abs(FILE *f, off_t pos)
{
    return fseeko(f, pos, SEEK_SET) == 0;
}

static int add_off(off_t a, uint32_t b, off_t *result)
{
    if (a < 0 || (uint64_t)a > (uint64_t)LLONG_MAX - (uint64_t)b)
        return 0;
    *result = a + (off_t)b;
    return 1;
}

static int is_pcm_subformat(const unsigned char *guid)
{
    static const unsigned char pcm_tail[12] = {
        0x00, 0x00, 0x10, 0x00, 0x80, 0x00,
        0x00, 0xAA, 0x00, 0x38, 0x9B, 0x71
    };

    return rd32(guid) == 1U &&
           memcmp(guid + 4, pcm_tail, sizeof(pcm_tail)) == 0;
}

static int load_fftw(FFTW *fw)
{
    static const char *names[] = {
        "libfftw3-3.dll",
        "cygfftw3-3.dll",
        "libfftw3.so.3",
        "libfftw3.so",
        "libfftw3.dylib",
        NULL
    };
    int i;

    memset(fw, 0, sizeof(*fw));

    for (i = 0; names[i] != NULL; ++i) {
        fw->handle = dlopen(names[i], RTLD_NOW | RTLD_LOCAL);
        if (fw->handle != NULL)
            break;
    }

    if (fw->handle == NULL) {
        fprintf(stderr, "ERROR: FFTW3 library not found: %s\n", dlerror());
        return 0;
    }

    {
        void *sym;

        sym = dlsym(fw->handle, "fftw_plan_dft_r2c_1d");
        memcpy(&fw->plan_r2c, &sym, sizeof(fw->plan_r2c));

        sym = dlsym(fw->handle, "fftw_execute");
        memcpy(&fw->execute, &sym, sizeof(fw->execute));

        sym = dlsym(fw->handle, "fftw_destroy_plan");
        memcpy(&fw->destroy_plan, &sym, sizeof(fw->destroy_plan));
    }

    if (fw->plan_r2c == NULL || fw->execute == NULL ||
        fw->destroy_plan == NULL) {
        fprintf(stderr, "ERROR: incomplete FFTW3 API.\n");
        dlclose(fw->handle);
        memset(fw, 0, sizeof(*fw));
        return 0;
    }

    return 1;
}

static void unload_fftw(FFTW *fw)
{
    if (fw->handle != NULL)
        dlclose(fw->handle);
    memset(fw, 0, sizeof(*fw));
}

static int load_wav(const char *path, WAV *w)
{
    FILE *f;
    unsigned char riff[12];
    off_t file_size;
    off_t pos;
    off_t data_pos = (off_t)-1;
    uint32_t data_size = 0;
    int have_fmt = 0;
    int have_data = 0;
    int ok = 0;

    memset(w, 0, sizeof(*w));

    f = fopen(path, "rb");
    if (f == NULL) {
        fprintf(stderr, "ERROR: cannot open %s: %s\n",
                path, strerror(errno));
        return 0;
    }

    if (fseeko(f, 0, SEEK_END) != 0 ||
        (file_size = ftello(f)) < 12 ||
        !seek_abs(f, 0) ||
        !read_exact(f, riff, sizeof(riff))) {
        fprintf(stderr, "ERROR: cannot read WAV header.\n");
        goto done;
    }

    if (memcmp(riff, "RIFF", 4) != 0 ||
        memcmp(riff + 8, "WAVE", 4) != 0) {
        fprintf(stderr, "ERROR: not a RIFF/WAVE file (RF64 is unsupported).\n");
        goto done;
    }

    /*
     * Scan chunks within the physical file boundary. RIFF's declared size
     * is checked as a lower bound, but trailing bytes are tolerated.
     */
    {
        uint32_t riff_size = rd32(riff + 4);
        uint64_t declared_end = (uint64_t)riff_size + 8U;

        if (riff_size < 4U || declared_end > (uint64_t)file_size) {
            fprintf(stderr, "ERROR: invalid RIFF size.\n");
            goto done;
        }
    }

    pos = 12;
    while (pos <= file_size - 8) {
        unsigned char ch[8];
        uint32_t size;
        off_t payload;
        off_t next;

        if (!seek_abs(f, pos) || !read_exact(f, ch, sizeof(ch)))
            break;

        size = rd32(ch + 4);
        payload = pos + 8;

        if (!add_off(payload, size, &next) ||
            next > file_size || (size & 1U && next == file_size)) {
            fprintf(stderr, "ERROR: WAV chunk exceeds file boundary.\n");
            goto done;
        }

        if (memcmp(ch, "fmt ", 4) == 0) {
            unsigned char fmt[40];
            size_t take = size < sizeof(fmt) ? (size_t)size : sizeof(fmt);

            if (size < 16U || !seek_abs(f, payload) ||
                !read_exact(f, fmt, take)) {
                fprintf(stderr, "ERROR: invalid WAV fmt chunk.\n");
                goto done;
            }

            w->format = rd16(fmt);
            w->channels = rd16(fmt + 2);
            w->sample_rate = rd32(fmt + 4);
            w->block_align = rd16(fmt + 12);
            w->bits = rd16(fmt + 14);

            if (w->format == 0xFFFEU) {
                if (size < 40U || take < 40U || rd16(fmt + 16) < 22U ||
                    !is_pcm_subformat(fmt + 24)) {
                    fprintf(stderr,
                            "ERROR: unsupported WAVE_FORMAT_EXTENSIBLE subtype.\n");
                    goto done;
                }
                w->format = 1U;
            }

            have_fmt = 1;
        } else if (memcmp(ch, "data", 4) == 0 && !have_data) {
            data_size = size;
            data_pos = payload;
            have_data = 1;
        }

        if (size & 1U) {
            if (next == file_size)
                break;
            ++next;
        }

        pos = next;
        if (have_fmt && have_data)
            break;
    }

    if (!have_fmt || !have_data) {
        fprintf(stderr, "ERROR: WAV fmt/data chunk missing.\n");
        goto done;
    }

    if (w->format != 1U ||
        (w->bits != 16U && w->bits != 24U && w->bits != 32U) ||
        (w->channels != 1U && w->channels != 2U) ||
        w->sample_rate == 0U) {
        fprintf(stderr,
                "ERROR: supported input is PCM 16/24/32-bit mono/stereo.\n");
        goto done;
    }

    {
        uint32_t expected = (uint32_t)w->channels * (w->bits / 8U);

        if (w->block_align != expected || expected == 0U ||
            data_size == 0U || data_size % expected != 0U) {
            fprintf(stderr, "ERROR: inconsistent WAV block alignment.\n");
            goto done;
        }
    }

    w->frames = data_size / w->block_align;
    if (w->frames == 0U ||
        w->frames > (uint64_t)(SIZE_MAX / sizeof(double)) ||
        w->frames > (uint64_t)LLONG_MAX) {
        fprintf(stderr, "ERROR: invalid WAV data size.\n");
        goto done;
    }

    w->samples = (double *)malloc((size_t)w->frames * sizeof(double));
    if (w->samples == NULL) {
        fprintf(stderr, "ERROR: out of memory for WAV samples.\n");
        goto done;
    }

    if (!seek_abs(f, data_pos)) {
        fprintf(stderr, "ERROR: cannot seek to WAV data.\n");
        goto done;
    }

    {
        unsigned char frame[8];
        uint64_t i;

        for (i = 0; i < w->frames; ++i) {
            double sum = 0.0;
            int c;

            if (!read_exact(f, frame, w->block_align)) {
                fprintf(stderr, "ERROR: truncated WAV data.\n");
                goto done;
            }

            for (c = 0; c < (int)w->channels; ++c) {
                const unsigned char *p =
                    frame + (size_t)c * (w->bits / 8U);
                int32_t value;

                if (w->bits == 16U) {
                    value = (int16_t)rd16(p);
                    sum += (double)value / 32768.0;
                } else if (w->bits == 24U) {
                    uint32_t u = (uint32_t)p[0] |
                                 ((uint32_t)p[1] << 8) |
                                 ((uint32_t)p[2] << 16);
                    if (u & 0x800000U)
                        u |= 0xFF000000U;
                    value = (int32_t)u;
                    sum += (double)value / 8388608.0;
                } else {
                    uint32_t u = rd32(p);
                    if (u <= 0x7FFFFFFFU)
                        value = (int32_t)u;
                    else
                        value = (int32_t)((int64_t)u - 4294967296LL);
                    sum += (double)value / 2147483648.0;
                }
            }

            w->samples[i] = sum / (double)w->channels;
        }
    }

    ok = 1;

done:
    if (fclose(f) != 0 && ok) {
        fprintf(stderr, "ERROR: closing WAV file failed.\n");
        ok = 0;
    }
    if (!ok) {
        free(w->samples);
        memset(w, 0, sizeof(*w));
    }
    return ok;
}

static void free_wav(WAV *w)
{
    free(w->samples);
    memset(w, 0, sizeof(*w));
}

static int valid_fft_size(long n)
{
    return n >= MIN_FFT && n <= MAX_FFT &&
           (n & (n - 1L)) == 0;
}

static double bin_frequency(int k, int n, double sr)
{
    return (double)k * sr / (double)n;
}

static double interpolate_bin(const double *s, int bins, double x)
{
    int a;
    double t;

    if (x <= 0.0)
        return s[0];
    if (x >= (double)(bins - 1))
        return s[bins - 1];

    a = (int)x;
    t = x - (double)a;
    return s[a] * (1.0 - t) + s[a + 1] * t;
}

static double parabolic_offset(double left, double center, double right)
{
    double d = left - 2.0 * center + right;
    double x;

    if (fabs(d) < EPSILON)
        return 0.0;

    x = 0.5 * (left - right) / d;
    if (x < -0.5)
        x = -0.5;
    if (x > 0.5)
        x = 0.5;
    return x;
}

static void insert_peak(Peak *peaks, int *count,
                        double freq, double mag)
{
    int pos = *count;

    if (pos >= PEAK_COUNT && mag <= peaks[pos - 1].magnitude)
        return;
    if (pos >= PEAK_COUNT)
        pos = PEAK_COUNT - 1;

    while (pos > 0 && peaks[pos - 1].magnitude < mag) {
        if (pos < PEAK_COUNT)
            peaks[pos] = peaks[pos - 1];
        --pos;
    }

    peaks[pos].freq = freq;
    peaks[pos].magnitude = mag;
    if (*count < PEAK_COUNT)
        ++(*count);
}

static void detect_peaks(const double *s, int bins, int n,
                         double sr, Peak *peaks, int *count)
{
    int k;

    *count = 0;
    for (k = 2; k < bins - 1; ++k) {
        double y = s[k];

        if (y < s[k - 1] || y < s[k + 1] || y <= EPSILON)
            continue;

        {
            double offset = parabolic_offset(s[k - 1], s[k], s[k + 1]);
            double freq = bin_frequency(k, n, sr) + offset * sr / n;
            double mag = y - 0.25 * (s[k - 1] - s[k + 1]) * offset;

            if (freq >= 20.0 && freq <= sr * 0.5 && mag > 0.0)
                insert_peak(peaks, count, freq, mag);
        }
    }
}

static void calculate_candidates(const double *s, int bins,
                                 int n, double sr,
                                 Candidate *out, int *out_count)
{
    int count = 0;
    double max_f = fmin(1000.0, sr * 0.25);
    double f;

    for (f = 30.0; f <= max_f; f *= 1.035) {
        double score = 0.0;
        double weights = 0.0;
        int h;

        for (h = 1; h <= 8; ++h) {
            double hf = f * h;
            double weight = 1.0 / sqrt((double)h);

            if (hf >= sr * 0.5)
                break;
            score += interpolate_bin(s, bins, hf * n / sr) * weight;
            weights += weight;
        }

        if (weights > 0.0)
            score /= weights;

        {
            int pos = count;

            if (pos >= MAX_CANDIDATES &&
                score <= out[pos - 1].score)
                continue;
            if (pos >= MAX_CANDIDATES)
                pos = MAX_CANDIDATES - 1;

            while (pos > 0 && out[pos - 1].score < score) {
                if (pos < MAX_CANDIDATES)
                    out[pos] = out[pos - 1];
                --pos;
            }

            out[pos].freq = f;
            out[pos].score = score;
            if (count < MAX_CANDIDATES)
                ++count;
        }
    }

    *out_count = count;
}

static double safe_db(double value, double maximum)
{
    double ratio;

    if (maximum <= EPSILON || value <= EPSILON)
        return -300.0;

    ratio = value / maximum;
    if (ratio < 1.0e-15)
        ratio = 1.0e-15;
    return 20.0 * log10(ratio);
}

static void print_peaks(const Peak *p, int count)
{
    int i;

    printf("\nSTRONGEST SPECTRAL PEAKS\n");
    if (count == 0) {
        printf("  No peaks detected.\n");
        return;
    }

    for (i = 0; i < count; ++i) {
        printf("%2d. %10.3f Hz  %12.7f  %7.2f dB\n",
               i + 1, p[i].freq, p[i].magnitude, p[i].db);
    }
    printf("\nStrongest peak: %.3f Hz\n", p[0].freq);
}

static void print_candidates(const Candidate *c, int count)
{
    int i;

    printf("\nHARMONIC FUNDAMENTAL CANDIDATES\n");
    printf("(heuristic ranking; not a definitive pitch detector)\n");
    for (i = 0; i < count; ++i) {
        printf("%2d. %9.2f Hz   score %.8f\n",
               i + 1, c[i].freq, c[i].score);
    }
}

static void print_log_spectrum(const double *s, int bins,
                               int n, double sr, double max_mag)
{
    double nyquist = sr * 0.5;
    double fmin_value = 20.0;
    double fmax_value = fmin(20000.0, nyquist);
    int col;

    printf("\nLOGARITHMIC SPECTRUM\n");
    printf("20 Hz - %.0f Hz | interpolated normalized dB\n",
           fmax_value);

    if (fmax_value <= fmin_value)
        return;

    for (col = 0; col < LOG_COLS; ++col) {
        double t = (double)col / (double)(LOG_COLS - 1);
        double freq = fmin_value * pow(fmax_value / fmin_value, t);
        double mag = interpolate_bin(s, bins, freq * n / sr);
        double db = safe_db(mag, max_mag);
        int bars = (int)((db + 60.0) * 40.0 / 60.0);
        int j;

        if (bars < 0)
            bars = 0;
        if (bars > 40)
            bars = 40;

        printf("%7.1f Hz |", freq);
        for (j = 0; j < bars; ++j)
            putchar('#');
        putchar('\n');
    }
}

static void calculate_bands(const double *s, int bins, int n,
                            double sr, double values[6])
{
    int b;

    for (b = 0; b < 6; ++b) {
        double low = band_edges[b];
        double high = fmin(band_edges[b + 1], sr * 0.5);
        double sum = 0.0;
        int count = 0;
        int k;

        values[b] = 0.0;
        if (high <= low)
            continue;

        for (k = 1; k < bins; ++k) {
            double freq = bin_frequency(k, n, sr);
            if (freq >= low && freq < high) {
                sum += s[k] * s[k];
                ++count;
            }
        }

        if (count > 0)
            values[b] = sqrt(sum / (double)count);
    }
}

static void print_bands(const double values[6])
{
    double max_value = 0.0;
    int b;

    printf("\nAUDIO BANDS\n");
    printf("%-12s %13s %10s\n", "Band", "Magnitude", "Relative");

    for (b = 0; b < 6; ++b)
        if (values[b] > max_value)
            max_value = values[b];

    for (b = 0; b < 6; ++b) {
        double db = safe_db(values[b], max_value);
        printf("%-12s %13.7f %9.2f dB\n",
               band_names[b], values[b], db);
    }
}

static void print_spectrogram(const double *spec)
{
    static const char levels[] = " .:-=+*#%@";
    const int level_count = 10;
    int row;

    printf("\nASCII SPECTROGRAM\n");
    printf("Frequency increases upwards; time runs left to right.\n");

    for (row = SPEC_ROWS - 1; row >= 0; --row) {
        double t = (double)row / (double)(SPEC_ROWS - 1);
        double freq = 20.0 * pow(20000.0 / 20.0, t);
        int col;

        printf("%6.0f |", freq);
        for (col = 0; col < SPEC_COLS; ++col) {
            double v = spec[row * SPEC_COLS + col];
            int idx = (int)(v * (level_count - 1));

            if (idx < 0)
                idx = 0;
            if (idx >= level_count)
                idx = level_count - 1;
            putchar(levels[idx]);
        }
        putchar('\n');
    }

    printf("       +");
    {
        int i;
        for (i = 0; i < SPEC_COLS; ++i)
            putchar('-');
    }
    printf("\n        0%%");
    {
        int i;
        for (i = 0; i < SPEC_COLS - 8; ++i)
            putchar(' ');
    }
    printf("100%%\n");
}

static int write_csv(const char *path, const double *s,
                     int bins, int n, double sr,
                     const double bands[6])
{
    FILE *f = fopen(path, "w");
    double max_mag = 0.0;
    int k;
    int ok = 1;

    if (f == NULL) {
        fprintf(stderr, "WARNING: cannot write %s: %s\n",
                path, strerror(errno));
        return 0;
    }

    for (k = 0; k < bins; ++k)
        if (s[k] > max_mag)
            max_mag = s[k];

    if (fprintf(f, "# FFT Audio Analyzer %s\n", VERSION) < 0 ||
        fprintf(f, "# Average amplitude spectrum\n") < 0 ||
        fprintf(f, "frequency_hz,magnitude,relative_db\n") < 0)
        ok = 0;

    for (k = 0; ok && k < bins; ++k) {
        double freq = bin_frequency(k, n, sr);
        double db = safe_db(s[k], max_mag);

        if (fprintf(f, "%.6f,%.12g,%.4f\n",
                    freq, s[k], db) < 0)
            ok = 0;
    }

    if (ok && (fprintf(f, "\n# Band RMS magnitudes\n") < 0 ||
               fprintf(f, "band,magnitude\n") < 0))
        ok = 0;

    for (k = 0; ok && k < 6; ++k) {
        if (fprintf(f, "%s,%.12g\n", band_names[k], bands[k]) < 0)
            ok = 0;
    }

    if (fclose(f) != 0)
        ok = 0;

    if (!ok)
        fprintf(stderr, "WARNING: error while writing %s.\n", path);

    return ok;
}

static double normalized(double value, double maximum)
{
    if (maximum <= EPSILON)
        return 0.0;
    value /= maximum;
    if (value < 0.0)
        return 0.0;
    if (value > 1.0)
        return 1.0;
    return value;
}

static int frequency_row(double freq, double nyquist)
{
    double top = fmin(20000.0, nyquist);
    double t;
    int row;

    if (freq < 20.0 || freq > top || top <= 20.0)
        return -1;

    t = log(freq / 20.0) / log(top / 20.0);
    row = (int)(t * SPEC_ROWS);

    if (row < 0)
        row = 0;
    if (row >= SPEC_ROWS)
        row = SPEC_ROWS - 1;
    return row;
}

int main(int argc, char **argv)
{
    WAV wav;
    FFTW fw;
    int n = 16384;
    int bins;
    int hop;
    double *input = NULL;
    fftw_complex_compat *output = NULL;
    double *window = NULL;
    double *average = NULL;
    double *frame_mag = NULL;
    double *spec_sum = NULL;
    unsigned int *spec_count = NULL;
    double window_sum = 0.0;
    double global_max = 0.0;
    uint64_t frames = 0;
    Peak peaks[PEAK_COUNT];
    int peak_count = 0;
    Candidate candidates[MAX_CANDIDATES];
    int candidate_count = 0;
    double band_values[6] = { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 };
    int result = 1;
    int i;
    fftw_plan_compat plan = NULL;

    memset(&wav, 0, sizeof(wav));
    memset(&fw, 0, sizeof(fw));

    if (argc < 2 || argc > 3) {
        printf("FFT Audio Analyzer %s\n", VERSION);
        printf("Usage: %s input.wav [FFT-size]\n", argv[0]);
        printf("FFT sizes: 1024, 2048, 4096, 8192, 16384, 32768\n");
        return 1;
    }

    if (argc == 3) {
        char *end = NULL;
        long v;

        errno = 0;
        v = strtol(argv[2], &end, 10);
        if (errno == ERANGE || end == argv[2] || *end != '\0' ||
            !valid_fft_size(v)) {
            fprintf(stderr, "ERROR: invalid FFT size.\n");
            return 1;
        }
        n = (int)v;
    }

    if (!load_wav(argv[1], &wav))
        goto cleanup;

    if (!load_fftw(&fw))
        goto cleanup;

    bins = n / 2 + 1;
    hop = n / 2;

    input = (double *)malloc((size_t)n * sizeof(double));
    output = (fftw_complex_compat *)malloc(
        (size_t)bins * sizeof(fftw_complex_compat));
    window = (double *)malloc((size_t)n * sizeof(double));
    average = (double *)calloc((size_t)bins, sizeof(double));
    frame_mag = (double *)malloc((size_t)bins * sizeof(double));
    spec_sum = (double *)calloc(SPEC_ROWS * SPEC_COLS, sizeof(double));
    spec_count = (unsigned int *)calloc(
        SPEC_ROWS * SPEC_COLS, sizeof(unsigned int));

    if (input == NULL || output == NULL || window == NULL ||
        average == NULL || frame_mag == NULL ||
        spec_sum == NULL || spec_count == NULL) {
        fprintf(stderr, "ERROR: memory allocation failed.\n");
        goto cleanup;
    }

    for (i = 0; i < n; ++i) {
        window[i] = 0.5 * (1.0 - cos(2.0 * PI * (double)i /
                                      (double)(n - 1)));
        window_sum += window[i];
    }

    plan = fw.plan_r2c(n, input, output,
                       FFTW_ESTIMATE | FFTW_UNALIGNED);
    if (plan == NULL) {
        fprintf(stderr, "ERROR: FFTW plan creation failed.\n");
        goto cleanup;
    }

    {
        uint64_t start;

        for (start = 0; start < wav.frames; start += (uint64_t)hop) {
            uint64_t available = wav.frames - start;
            double mean = 0.0;
            double center;
            double time_fraction;
            int col;
            uint64_t j;
            int k;

            if (available > (uint64_t)n)
                available = (uint64_t)n;

            /* Remove frame DC offset, excluding zero-padding. */
            for (j = 0; j < available; ++j)
                mean += wav.samples[start + j];
            if (available > 0U)
                mean /= (double)available;

            for (i = 0; i < n; ++i) {
                double sample = 0.0;
                if ((uint64_t)i < available)
                    sample = wav.samples[start + (uint64_t)i] - mean;
                input[i] = sample * window[i];
            }

            fw.execute(plan);

            for (k = 0; k < bins; ++k) {
                double re = output[k].re;
                double im = output[k].im;
                double mag = hypot(re, im) / window_sum;

                if (k != 0 && k != n / 2)
                    mag *= 2.0;

                if (!isfinite(mag))
                    mag = 0.0;

                frame_mag[k] = mag;
                average[k] += mag;
            }

            center = (double)start + (double)available * 0.5;
            time_fraction = wav.frames > 1U ?
                center / (double)(wav.frames - 1U) : 0.0;
            col = (int)(time_fraction * (SPEC_COLS - 1));
            if (col < 0)
                col = 0;
            if (col >= SPEC_COLS)
                col = SPEC_COLS - 1;

            for (k = 1; k < bins; ++k) {
                double freq = bin_frequency(k, n, wav.sample_rate);
                int row = frequency_row(freq, wav.sample_rate * 0.5);

                if (row >= 0) {
                    int idx = row * SPEC_COLS + col;
                    spec_sum[idx] += frame_mag[k];
                    if (spec_count[idx] < UINT_MAX)
                        ++spec_count[idx];
                }
            }

            ++frames;

            if (start > UINT64_MAX - (uint64_t)hop ||
                start + (uint64_t)hop >= wav.frames)
                break;
        }
    }

    if (frames == 0U) {
        fprintf(stderr, "ERROR: no frames analyzed.\n");
        goto cleanup;
    }

    for (i = 0; i < bins; ++i) {
        average[i] /= (double)frames;
        if (average[i] > global_max)
            global_max = average[i];
    }

    for (i = 0; i < SPEC_ROWS * SPEC_COLS; ++i) {
        if (spec_count[i] > 0U)
            spec_sum[i] /= (double)spec_count[i];
    }

    {
        double spec_max = 0.0;

        for (i = 0; i < SPEC_ROWS * SPEC_COLS; ++i)
            if (spec_sum[i] > spec_max)
                spec_max = spec_sum[i];

        for (i = 0; i < SPEC_ROWS * SPEC_COLS; ++i)
            spec_sum[i] = normalized(spec_sum[i], spec_max);
    }

    detect_peaks(average, bins, n, wav.sample_rate, peaks, &peak_count);
    for (i = 0; i < peak_count; ++i)
        peaks[i].db = safe_db(peaks[i].magnitude, global_max);

    calculate_candidates(average, bins, n, wav.sample_rate,
                         candidates, &candidate_count);
    calculate_bands(average, bins, n, wav.sample_rate, band_values);

    printf("\nFFT Audio Analyzer %s\n", VERSION);
    printf("----------------------\n");
    printf("File: %s\n", argv[1]);
    printf("Sample rate: %u Hz\n", (unsigned int)wav.sample_rate);
    printf("Channels: %u (analysis in mono)\n", (unsigned int)wav.channels);
    printf("Format: PCM %u-bit\n", (unsigned int)wav.bits);
    printf("Samples: %llu\n", (unsigned long long)wav.frames);
    printf("Duration: %.3f s\n",
           (double)wav.frames / (double)wav.sample_rate);
    printf("FFT size: %d\n", n);
    printf("Bin spacing: %.3f Hz\n", (double)wav.sample_rate / n);
    printf("Nyquist: %.1f Hz\n", (double)wav.sample_rate * 0.5);
    printf("Hop size: %d samples\n", hop);
    printf("Frames analyzed: %llu\n", (unsigned long long)frames);

    print_peaks(peaks, peak_count);
    print_candidates(candidates, candidate_count);
    print_log_spectrum(average, bins, n, wav.sample_rate, global_max);
    print_bands(band_values);
    print_spectrogram(spec_sum);

    if (write_csv("spectrum.csv", average, bins, n,
                  wav.sample_rate, band_values))
        printf("\nCSV written: spectrum.csv\n");

    printf("\nAnalysis completed.\n");
    result = 0;

cleanup:
    if (plan != NULL && fw.destroy_plan != NULL)
        fw.destroy_plan(plan);
    free(input);
    free(output);
    free(window);
    free(average);
    free(frame_mag);
    free(spec_sum);
    free(spec_count);
    unload_fftw(&fw);
    free_wav(&wav);

    return result;
}
