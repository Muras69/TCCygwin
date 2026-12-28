
#define _POSIX_C_SOURCE 200809L

/*
 * ACODEC 1.3
 *
 * Compact lossy PCM audio codec.
 *
 * Input:
 *   RIFF/WAVE
 *   PCM signed 16-bit
 *   Mono
 *   48000 Hz
 *
 * Output:
 *   AC13 bitstream
 *
 * Transform:
 *   FFTW DCT-IV
 *
 * Compression:
 *   Adaptive Golomb-Rice
 *   Fixed-width fallback
 *
 * No backward compatibility.
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <limits.h>
#include <math.h>
#include <dlfcn.h>

#define AC_BLOCK       1024U
#define AC_RATE        48000U
#define AC_CHANNELS    1U
#define AC_BITS        16U
#define AC_HEADER_SIZE 24U

#define FFTW_REDFT11 6
#define FFTW_ESTIMATE (1U << 6)

#define RICE_MAX_K 31U
#define MAX_BLOCK_BYTES 1048576U

typedef struct fftw_plan_s *fftw_plan;

typedef fftw_plan (*plan_fn_t)(
    int, double *, double *, int, unsigned
);

typedef void (*execute_fn_t)(const fftw_plan);
typedef void (*destroy_fn_t)(fftw_plan);

typedef struct {
    unsigned char *data;
    size_t capacity;
    size_t bitpos;
    int failed;
} BitWriter;

typedef struct {
    const unsigned char *data;
    size_t size;
    size_t bitpos;
    int failed;
} BitReader;

typedef struct {
    void *library;
    plan_fn_t plan;
    execute_fn_t execute;
    destroy_fn_t destroy;
} FFTW;

/* ---------------------------------------------------------
                    Little-endian helpers
   --------------------------------------------------------- */

static void put_u16(unsigned char *p, uint16_t v)
{
    p[0] = (unsigned char)v;
    p[1] = (unsigned char)(v >> 8);
}

static void put_u32(unsigned char *p, uint32_t v)
{
    p[0] = (unsigned char)v;
    p[1] = (unsigned char)(v >> 8);
    p[2] = (unsigned char)(v >> 16);
    p[3] = (unsigned char)(v >> 24);
}

static void put_u64(unsigned char *p, uint64_t v)
{
    unsigned int i;

    for (i = 0; i < 8; ++i)
        p[i] = (unsigned char)(v >> (i * 8U));
}

static uint16_t get_u16(const unsigned char *p)
{
    return (uint16_t)(
        (uint16_t)p[0] |
        ((uint16_t)p[1] << 8)
    );
}

static uint32_t get_u32(const unsigned char *p)
{
    return (uint32_t)p[0] |
           ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static uint64_t get_u64(const unsigned char *p)
{
    uint64_t v = 0;
    unsigned int i;

    for (i = 0; i < 8; ++i)
        v |= (uint64_t)p[i] << (i * 8U);

    return v;
}

/* ---------------------------------------------------------
                    FFTW dynamic loading
   --------------------------------------------------------- */

static int load_fftw(FFTW *f)
{
    void *sym;
    const char *error;

    memset(f, 0, sizeof(*f));

    f->library = dlopen("./libfftw3-3.dll", RTLD_NOW);

    if (!f->library)
        f->library = dlopen("libfftw3-3.dll", RTLD_NOW);

    if (!f->library) {
        fprintf(stderr, "Cannot load FFTW: %s\n", dlerror());
        return 0;
    }

    dlerror();
    sym = dlsym(f->library, "fftw_plan_r2r_1d");
    error = dlerror();

    if (error || !sym)
        goto failed;

    memcpy(&f->plan, &sym, sizeof(f->plan));

    dlerror();
    sym = dlsym(f->library, "fftw_execute");
    error = dlerror();

    if (error || !sym)
        goto failed;

    memcpy(&f->execute, &sym, sizeof(f->execute));

    dlerror();
    sym = dlsym(f->library, "fftw_destroy_plan");
    error = dlerror();

    if (error || !sym)
        goto failed;

    memcpy(&f->destroy, &sym, sizeof(f->destroy));

    return 1;

failed:
    fprintf(stderr, "FFTW symbol lookup failed\n");
    dlclose(f->library);
    memset(f, 0, sizeof(*f));
    return 0;
}

static void unload_fftw(FFTW *f)
{
    if (f->library)
        dlclose(f->library);

    memset(f, 0, sizeof(*f));
}

/* ---------------------------------------------------------
                        WAV input
   --------------------------------------------------------- */

static int read_file(
    const char *name,
    unsigned char **data,
    size_t *size
)
{
    FILE *f;
    long length;
    unsigned char *buffer;

    f = fopen(name, "rb");

    if (!f) {
        perror(name);
        return 0;
    }

    if (fseek(f, 0, SEEK_END) != 0 ||
        (length = ftell(f)) < 0 ||
        fseek(f, 0, SEEK_SET) != 0) {
        fprintf(stderr, "Cannot determine file size\n");
        fclose(f);
        return 0;
    }

    if ((uintmax_t)length > (uintmax_t)SIZE_MAX) {
        fclose(f);
        return 0;
    }

    buffer = malloc(length ? (size_t)length : 1U);

    if (!buffer) {
        fclose(f);
        return 0;
    }

    if (length &&
        fread(buffer, 1, (size_t)length, f) != (size_t)length) {
        free(buffer);
        fclose(f);
        return 0;
    }

    fclose(f);

    *data = buffer;
    *size = (size_t)length;

    return 1;
}

static int parse_wav(
    const unsigned char *data,
    size_t size,
    const unsigned char **pcm,
    size_t *pcm_size
)
{
    size_t pos = 12;
    int have_fmt = 0;
    int have_data = 0;

    uint16_t format = 0;
    uint16_t channels = 0;
    uint16_t bits = 0;
    uint16_t align = 0;

    uint32_t rate = 0;

    if (size < 12 ||
        memcmp(data, "RIFF", 4) ||
        memcmp(data + 8, "WAVE", 4)) {
        fprintf(stderr, "Invalid RIFF/WAVE file\n");
        return 0;
    }

    if ((uint64_t)get_u32(data + 4) + 8U > size) {
        fprintf(stderr, "Invalid RIFF size\n");
        return 0;
    }

    while (pos <= size && size - pos >= 8U) {
        uint32_t chunk_size = get_u32(data + pos + 4U);
        size_t body = pos + 8U;
        size_t next;

        if ((size_t)chunk_size > size - body) {
            fprintf(stderr, "Invalid WAV chunk\n");
            return 0;
        }

        if (!memcmp(data + pos, "fmt ", 4)) {
            if (chunk_size < 16U)
                return 0;

            format = get_u16(data + body);
            channels = get_u16(data + body + 2U);
            rate = get_u32(data + body + 4U);
            align = get_u16(data + body + 12U);
            bits = get_u16(data + body + 14U);

            have_fmt = 1;
        }

        if (!memcmp(data + pos, "data", 4) && !have_data) {
            *pcm = data + body;
            *pcm_size = chunk_size;
            have_data = 1;
        }

        next = body + (size_t)chunk_size;

        if (chunk_size & 1U) {
            if (next == size)
                break;
            ++next;
        }

        pos = next;
    }

    if (!have_fmt || !have_data)
        return 0;

    if (format != 1U ||
        channels != AC_CHANNELS ||
        rate != AC_RATE ||
        bits != AC_BITS ||
        align != 2U ||
        (*pcm_size & 1U)) {
        fprintf(stderr,
            "Required: PCM 16-bit mono 48000 Hz\n");
        return 0;
    }

    return 1;
}

/* ---------------------------------------------------------
            Signed coefficient representation
   --------------------------------------------------------- */

static uint32_t zigzag_encode(int32_t v)
{
    if (v < 0)
        return (uint32_t)(-(int64_t)v * 2 - 1);

    return (uint32_t)v * 2U;
}

static int32_t zigzag_decode(uint32_t v)
{
    if (v & 1U)
        return (int32_t)(-(int64_t)(v >> 1) - 1);

    return (int32_t)(v >> 1);
}

/* ---------------------------------------------------------
                        Bit writer
   --------------------------------------------------------- */

static void bw_bit(BitWriter *w, unsigned int bit)
{
    size_t byte = w->bitpos >> 3;

    if (byte >= w->capacity) {
        w->failed = 1;
        return;
    }

    if ((w->bitpos & 7U) == 0)
        w->data[byte] = 0;

    if (bit & 1U)
        w->data[byte] |=
            (unsigned char)(1U << (w->bitpos & 7U));

    ++w->bitpos;
}

static void bw_bits(
    BitWriter *w,
    uint32_t value,
    unsigned int count
)
{
    unsigned int i;

    for (i = 0; i < count; ++i)
        bw_bit(w, (value >> i) & 1U);
}

/* Unsigned Exp-Golomb */

static void bw_ue(BitWriter *w, uint32_t value)
{
    uint32_t code = value + 1U;
    unsigned int bits = 0;
    uint32_t t = code;
    unsigned int i;

    if (!code) {
        w->failed = 1;
        return;
    }

    while (t) {
        ++bits;
        t >>= 1;
    }

    for (i = 1; i < bits; ++i)
        bw_bit(w, 0);

    for (i = bits; i > 0; --i)
        bw_bit(w, (code >> (i - 1U)) & 1U);
}

/* Golomb-Rice */

static void bw_rice(
    BitWriter *w,
    uint32_t value,
    unsigned int k
)
{
    uint32_t q = value >> k;

    while (q-- && !w->failed)
        bw_bit(w, 0);

    bw_bit(w, 1);

    if (k)
        bw_bits(w, value & ((1U << k) - 1U), k);
}

/* ---------------------------------------------------------
                        Bit reader
   --------------------------------------------------------- */

static unsigned int br_bit(BitReader *r)
{
    unsigned int bit;

    if (r->bitpos >= r->size * 8U) {
        r->failed = 1;
        return 0;
    }

    bit = (r->data[r->bitpos >> 3] >>
          (r->bitpos & 7U)) & 1U;

    ++r->bitpos;

    return bit;
}

static uint32_t br_bits(BitReader *r, unsigned int count)
{
    uint32_t value = 0;
    unsigned int i;

    for (i = 0; i < count; ++i)
        value |= (uint32_t)br_bit(r) << i;

    return value;
}

static uint32_t br_ue(BitReader *r)
{
    unsigned int zeros = 0;
    uint32_t code = 1U;
    unsigned int i;

    while (!r->failed && br_bit(r) == 0U) {
        if (++zeros > 31U) {
            r->failed = 1;
            return 0;
        }
    }

    if (r->failed)
        return 0;

    for (i = 0; i < zeros; ++i)
        code = (code << 1) | br_bit(r);

    if (r->failed)
        return 0;

    return code - 1U;
}

static uint32_t br_rice(BitReader *r, unsigned int k)
{
    uint32_t q = 0;
    uint32_t rem;

    while (!r->failed && br_bit(r) == 0U) {
        if (q >= (UINT32_MAX >> k)) {
            r->failed = 1;
            return 0;
        }

        ++q;
    }

    if (r->failed)
        return 0;

    rem = k ? br_bits(r, k) : 0U;

    if (r->failed)
        return 0;

    return (q << k) | rem;
}

/* ---------------------------------------------------------
                Adaptive Rice parameter
   --------------------------------------------------------- */

static unsigned int choose_rice_k(const int32_t *values)
{
    uint64_t best_cost = UINT64_MAX;
    unsigned int best_k = 0;
    unsigned int k;
    unsigned int i;

    for (k = 0; k <= RICE_MAX_K; ++k) {
        uint64_t cost = 0;

        for (i = 0; i < AC_BLOCK; ++i) {
            if (values[i]) {
                uint32_t v = zigzag_encode(values[i]);

                cost += (uint64_t)(v >> k) + 1U + k;

                if (cost >= best_cost)
                    break;
            }
        }

        if (cost < best_cost) {
            best_cost = cost;
            best_k = k;
        }
    }

    return best_k;
}

/* ---------------------------------------------------------
                    Fixed-width coding
   --------------------------------------------------------- */

static unsigned int signed_width(
    int32_t minimum,
    int32_t maximum
)
{
    unsigned int width;

    for (width = 2; width <= 32; ++width) {
        int64_t lo = -((int64_t)1 << (width - 1U));
        int64_t hi = ((int64_t)1 << (width - 1U)) - 1;

        if ((int64_t)minimum >= lo &&
            (int64_t)maximum <= hi)
            return width;
    }

    return 32U;
}

static size_t pack_fixed(
    const int32_t *values,
    unsigned int width,
    unsigned char *dst,
    size_t capacity
)
{
    size_t bytes = ((size_t)AC_BLOCK * width + 7U) / 8U;
    size_t bit = 0;
    unsigned int i, b;

    if (bytes > capacity)
        return 0;

    memset(dst, 0, bytes);

    for (i = 0; i < AC_BLOCK; ++i) {
        uint32_t v = (uint32_t)values[i];

        for (b = 0; b < width; ++b, ++bit) {
            if ((v >> b) & 1U)
                dst[bit >> 3] |=
                    (unsigned char)(1U << (bit & 7U));
        }
    }

    return bytes;
}

static int unpack_fixed(
    const unsigned char *src,
    unsigned int width,
    int32_t *values
)
{
    size_t bit = 0;
    unsigned int i, b;

    uint32_t mask = width == 32U
        ? UINT32_MAX
        : ((1U << width) - 1U);

    for (i = 0; i < AC_BLOCK; ++i) {
        uint32_t v = 0;

        for (b = 0; b < width; ++b, ++bit) {
            if ((src[bit >> 3] >> (bit & 7U)) & 1U)
                v |= 1U << b;
        }

        if (width < 32U &&
            (v & (1U << (width - 1U))))
            v |= ~mask;

        values[i] = (int32_t)v;
    }

    return 1;
}

/* ---------------------------------------------------------
                    Rice block coding
   --------------------------------------------------------- */

static size_t encode_rice(
    const int32_t *values,
    unsigned char *dst,
    size_t capacity,
    unsigned int k
)
{
    BitWriter w;
    unsigned int i = 0;

    w.data = dst;
    w.capacity = capacity;
    w.bitpos = 0;
    w.failed = 0;

    memset(dst, 0, capacity);

    while (i < AC_BLOCK && !w.failed) {
        unsigned int zeros = 0;

        while (i < AC_BLOCK && values[i] == 0) {
            ++zeros;
            ++i;
        }

        bw_ue(&w, zeros);

        if (i == AC_BLOCK)
            break;

        bw_rice(&w, zigzag_encode(values[i]), k);

        ++i;
    }

    if (w.failed)
        return 0;

    return (w.bitpos + 7U) / 8U;
}

static int decode_rice(
    const unsigned char *src,
    size_t size,
    unsigned int k,
    int32_t *values
)
{
    BitReader r;
    unsigned int i = 0;
    size_t used;

    if (!size || size > MAX_BLOCK_BYTES ||
        size > SIZE_MAX / 8U)
        return 0;

    r.data = src;
    r.size = size;
    r.bitpos = 0;
    r.failed = 0;

    while (i < AC_BLOCK && !r.failed) {
        uint32_t zeros = br_ue(&r);

        if (r.failed || zeros > AC_BLOCK - i)
            return 0;

        while (zeros--)
            values[i++] = 0;

        if (i == AC_BLOCK)
            break;

        values[i++] = zigzag_decode(br_rice(&r, k));
    }

    if (r.failed || i != AC_BLOCK)
        return 0;

    used = (r.bitpos + 7U) / 8U;

    if (used != size)
        return 0;

    /* Padding bits must be zero. */

    if (r.bitpos & 7U) {
        unsigned int remaining = 8U - (unsigned int)(r.bitpos & 7U);
        unsigned char mask = (unsigned char)(0xFFU << (8U - remaining));

        if (src[size - 1U] & mask)
            return 0;
    }

    return 1;
}

/* ---------------------------------------------------------
                        WAV output
   --------------------------------------------------------- */

static int write_wav(
    const char *name,
    const int16_t *samples,
    uint64_t count
)
{
    unsigned char header[44];
    FILE *f;
    uint64_t i;

    if (count > (UINT32_MAX - 36U) / 2U)
        return 0;

    memset(header, 0, sizeof(header));

    memcpy(header, "RIFF", 4);
    put_u32(header + 4, 36U + (uint32_t)(count * 2U));

    memcpy(header + 8, "WAVEfmt ", 8);
    put_u32(header + 16, 16U);
    put_u16(header + 20, 1U);
    put_u16(header + 22, 1U);
    put_u32(header + 24, AC_RATE);
    put_u32(header + 28, AC_RATE * 2U);
    put_u16(header + 32, 2U);
    put_u16(header + 34, 16U);

    memcpy(header + 36, "data", 4);
    put_u32(header + 40, (uint32_t)(count * 2U));

    f = fopen(name, "wb");

    if (!f) {
        perror(name);
        return 0;
    }

    if (fwrite(header, 1, 44, f) != 44)
        goto failed;

    for (i = 0; i < count; ++i) {
        unsigned char b[2];

        put_u16(b, (uint16_t)samples[i]);

        if (fwrite(b, 1, 2, f) != 2)
            goto failed;
    }

    if (fclose(f) != 0)
        return 0;

    return 1;

failed:
    fclose(f);
    return 0;
}

/* ---------------------------------------------------------
                        Quantizer
   --------------------------------------------------------- */

static int32_t quantize(double value, unsigned int step)
{
    double q = value / (double)step;

    if (q >= (double)INT32_MAX)
        return INT32_MAX;

    if (q <= (double)INT32_MIN)
        return INT32_MIN;

    if (q >= 0.0)
        return (int32_t)(q + 0.5);

    return (int32_t)(q - 0.5);
}

/* ---------------------------------------------------------
                        AC13 encoder
   --------------------------------------------------------- */

static int encode_file(
    const char *input,
    const char *output,
    unsigned int quality,
    FFTW *fftw
)
{
    unsigned char *file_data = NULL;
    const unsigned char *pcm = NULL;

    size_t file_size = 0;
    size_t pcm_size = 0;

    uint64_t sample_count;
    uint64_t block_count;
    uint64_t sample_pos = 0;
    uint64_t block_no;

    double *time = NULL;
    double *freq = NULL;

    int32_t coeff[AC_BLOCK];

    unsigned char *rice = NULL;
    unsigned char *fixed = NULL;

    size_t rice_capacity = MAX_BLOCK_BYTES;
    size_t fixed_capacity = AC_BLOCK * 4U;

    fftw_plan plan = NULL;
    FILE *out = NULL;

    unsigned int step;
    unsigned int i;

    int ok = 0;

    if (!read_file(input, &file_data, &file_size))
        goto done;

    if (!parse_wav(file_data, file_size, &pcm, &pcm_size))
        goto done;

    sample_count = pcm_size / 2U;

    block_count =
        sample_count / AC_BLOCK +
        (sample_count % AC_BLOCK != 0);

    time = malloc(sizeof(double) * AC_BLOCK);
    freq = malloc(sizeof(double) * AC_BLOCK);

    rice = malloc(rice_capacity);
    fixed = malloc(fixed_capacity);

    if (!time || !freq || !rice || !fixed)
        goto done;

    plan = fftw->plan(
        (int)AC_BLOCK,
        time,
        freq,
        FFTW_REDFT11,
        FFTW_ESTIMATE
    );

    if (!plan)
        goto done;

    out = fopen(output, "wb");

    if (!out) {
        perror(output);
        goto done;
    }

    /*
     * AC13 header: 24 bytes
     *
     *  0..3   Magic
     *  4..11  Sample count
     * 12..13  Block size
     * 14..15  Quality
     * 16..19  Sample rate
     * 20..23  Flags (zero)
     */

    {
        unsigned char header[AC_HEADER_SIZE] = {0};

        memcpy(header, "AC13", 4);
        put_u64(header + 4, sample_count);
        put_u16(header + 12, AC_BLOCK);
        put_u16(header + 14, quality);
        put_u32(header + 16, AC_RATE);
        put_u32(header + 20, 0);

        if (fwrite(header, 1, sizeof(header), out)
            != sizeof(header))
            goto done;
    }

    step = 1U << (17U - quality);

    for (block_no = 0;
         block_no < block_count;
         ++block_no) {

        int32_t minimum = INT32_MAX;
        int32_t maximum = INT32_MIN;

        unsigned int width;
        unsigned int k;

        size_t fixed_size;
        size_t rice_size;

        for (i = 0; i < AC_BLOCK; ++i) {
            if (sample_pos < sample_count) {
                uint16_t u = get_u16(
                    pcm + (size_t)sample_pos * 2U
                );

                int32_t v = (u & 0x8000U)
                    ? (int32_t)u - 65536
                    : (int32_t)u;

                time[i] = (double)v;
                ++sample_pos;
            } else {
                time[i] = 0.0;
            }
        }

        fftw->execute(plan);

        for (i = 0; i < AC_BLOCK; ++i) {
            int32_t q = quantize(freq[i], step);

            coeff[i] = q;

            if (q < minimum)
                minimum = q;

            if (q > maximum)
                maximum = q;
        }

        width = signed_width(minimum, maximum);

        fixed_size = pack_fixed(
            coeff,
            width,
            fixed,
            fixed_capacity
        );

        k = choose_rice_k(coeff);

        rice_size = encode_rice(
            coeff,
            rice,
            rice_capacity,
            k
        );

        /*
         * Compare complete block sizes.
         *
         * Fixed:
         * mode + width + payload
         *
         * Rice:
         * mode + k + length + payload
         */

        if (rice_size &&
            rice_size + 6U < fixed_size + 2U) {

            unsigned char length[4];

            put_u32(length, (uint32_t)rice_size);

            if (fputc(1, out) == EOF ||
                fputc((int)k, out) == EOF ||
                fwrite(length, 1, 4, out) != 4 ||
                fwrite(rice, 1, rice_size, out) != rice_size)
                goto done;

        } else {
            if (!fixed_size ||
                fputc(0, out) == EOF ||
                fputc((int)width, out) == EOF ||
                fwrite(fixed, 1, fixed_size, out) != fixed_size)
                goto done;
        }
    }

    if (fclose(out) != 0) {
        out = NULL;
        goto done;
    }

    out = NULL;
    ok = 1;

done:
    if (out)
        fclose(out);

    if (plan)
        fftw->destroy(plan);

    free(file_data);
    free(time);
    free(freq);
    free(rice);
    free(fixed);

    return ok;
}

/* ---------------------------------------------------------
                        AC13 decoder
   --------------------------------------------------------- */

static int decode_file(
    const char *input,
    const char *output,
    FFTW *fftw
)
{
    FILE *f = NULL;

    unsigned char header[AC_HEADER_SIZE];

    uint64_t sample_count;
    uint64_t block_count;
    uint64_t sample_pos = 0;
    uint64_t block_no;

    uint16_t block_size;
    uint16_t quality;
    uint32_t rate;
    uint32_t flags;

    unsigned int step;
    unsigned int i;

    double *freq = NULL;
    double *time = NULL;

    int32_t coeff[AC_BLOCK];

    int16_t *samples = NULL;

    unsigned char *buffer = NULL;

    fftw_plan plan = NULL;

    int ok = 0;

    f = fopen(input, "rb");

    if (!f) {
        perror(input);
        return 0;
    }

    if (fread(header, 1, sizeof(header), f)
        != sizeof(header))
        goto done;

    if (memcmp(header, "AC13", 4))
        goto done;

    sample_count = get_u64(header + 4);
    block_size = get_u16(header + 12);
    quality = get_u16(header + 14);
    rate = get_u32(header + 16);
    flags = get_u32(header + 20);

    if (block_size != AC_BLOCK ||
        quality < 1U ||
        quality > 10U ||
        rate != AC_RATE ||
        flags != 0U ||
        sample_count > (UINT32_MAX - 36U) / 2U ||
        sample_count > SIZE_MAX / sizeof(int16_t))
        goto done;

    block_count =
        sample_count / AC_BLOCK +
        (sample_count % AC_BLOCK != 0);

    samples = malloc(
        sample_count
        ? (size_t)sample_count * sizeof(int16_t)
        : sizeof(int16_t)
    );

    freq = malloc(sizeof(double) * AC_BLOCK);
    time = malloc(sizeof(double) * AC_BLOCK);
    buffer = malloc(MAX_BLOCK_BYTES);

    if (!samples || !freq || !time || !buffer)
        goto done;

    plan = fftw->plan(
        (int)AC_BLOCK,
        freq,
        time,
        FFTW_REDFT11,
        FFTW_ESTIMATE
    );

    if (!plan)
        goto done;

    step = 1U << (17U - quality);

    for (block_no = 0;
         block_no < block_count;
         ++block_no) {

        int mode = fgetc(f);

        if (mode == 0) {
            int width = fgetc(f);

            size_t bytes;

            if (width < 2 || width > 32)
                goto done;

            bytes = ((size_t)AC_BLOCK *
                     (unsigned int)width + 7U) / 8U;

            if (fread(buffer, 1, bytes, f) != bytes)
                goto done;

            unpack_fixed(
                buffer,
                (unsigned int)width,
                coeff
            );

        } else if (mode == 1) {
            int k = fgetc(f);

            unsigned char length_data[4];
            uint32_t length;

            if (k < 0 || k > (int)RICE_MAX_K)
                goto done;

            if (fread(length_data, 1, 4, f) != 4)
                goto done;

            length = get_u32(length_data);

            if (!length || length > MAX_BLOCK_BYTES)
                goto done;

            if (fread(buffer, 1, length, f) != length)
                goto done;

            if (!decode_rice(
                buffer,
                length,
                (unsigned int)k,
                coeff
            ))
                goto done;

        } else {
            goto done;
        }

        for (i = 0; i < AC_BLOCK; ++i)
            freq[i] = (double)coeff[i] * (double)step;

        fftw->execute(plan);

        /*
         * FFTW DCT-IV is self-inverse.
         * The inverse normalization is 1 / (2N).
         */

        for (i = 0;
             i < AC_BLOCK && sample_pos < sample_count;
             ++i) {

            double v = time[i] /
                (2.0 * (double)AC_BLOCK);

            long value;

            if (v >= 32767.0)
                value = 32767;
            else if (v <= -32768.0)
                value = -32768;
            else if (v >= 0.0)
                value = (long)(v + 0.5);
            else
                value = (long)(v - 0.5);

            samples[sample_pos++] = (int16_t)value;
        }
    }

    if (sample_pos != sample_count)
        goto done;

    /*
     * AC13 does not permit trailing data.
     */

    if (fgetc(f) != EOF || ferror(f))
        goto done;

    if (!write_wav(output, samples, sample_count))
        goto done;

    ok = 1;

done:
    if (!ok)
        fprintf(stderr, "AC13 decoding failed\n");

    if (plan)
        fftw->destroy(plan);

    free(samples);
    free(freq);
    free(time);
    free(buffer);

    if (f)
        fclose(f);

    return ok;
}

/* ---------------------------------------------------------
                        Command line
   --------------------------------------------------------- */

static void usage(const char *program)
{
    fprintf(stderr,
        "ACODEC 1.3\n\n"
        "Usage:\n"
        "  %s -c input.wav output.bin [-q 1..10]\n"
        "  %s -d input.bin output.wav\n\n"
        "Quality:\n"
        "  1  = strongest quantization\n"
        "  10 = weakest quantization\n"
        "  7  = default\n\n"
        "Input: PCM 16-bit mono 48000 Hz\n"
        "Output: AC13\n"
        "Requires libfftw3-3.dll\n",
        program, program
    );
}

int main(int argc, char **argv)
{
    FFTW fftw;
    int result = EXIT_FAILURE;

    if (argc < 4) {
        usage(argv[0]);
        return EXIT_FAILURE;
    }

    if (strcmp(argv[1], "-c") &&
        strcmp(argv[1], "-d")) {
        usage(argv[0]);
        return EXIT_FAILURE;
    }

    unsigned int quality = 7U;

    if (!strcmp(argv[1], "-c")) {
        int i;

        if (argc != 4 && argc != 6) {
            usage(argv[0]);
            return EXIT_FAILURE;
        }

        if (argc == 6) {
            char *end;
            unsigned long value;

            if (strcmp(argv[4], "-q")) {
                usage(argv[0]);
                return EXIT_FAILURE;
            }

            if (!argv[5][0] || argv[5][0] == '-') {
                fprintf(stderr, "Invalid quality\n");
                return EXIT_FAILURE;
            }

            value = strtoul(argv[5], &end, 10);

            if (*end || value < 1UL || value > 10UL) {
                fprintf(stderr,
                    "Quality must be between 1 and 10\n");
                return EXIT_FAILURE;
            }

            quality = (unsigned int)value;
        }
    } else if (argc != 4) {
        usage(argv[0]);
        return EXIT_FAILURE;
    }

    if (!load_fftw(&fftw))
        return EXIT_FAILURE;

    if (!strcmp(argv[1], "-c")) {
        if (encode_file(argv[2], argv[3], quality, &fftw)) {
            printf(
                "ACODEC 1.3: encoded %s -> %s (quality %u)\n",
                argv[2], argv[3], quality
            );

            result = EXIT_SUCCESS;
        } else {
            fprintf(stderr, "Encoding failed\n");
        }
    } else {
        if (decode_file(argv[2], argv[3], &fftw)) {
            printf(
                "ACODEC 1.3: decoded %s -> %s\n",
                argv[2], argv[3]
            );

            result = EXIT_SUCCESS;
        }
    }

    unload_fftw(&fftw);

    return result;
}
