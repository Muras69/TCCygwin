# ACODEC 1.3

**Version:** 1.3  
**Format identifier:** AC13  
**Status:** Experimental / Testing

ACODEC 1.3 is a lightweight command-line lossy audio codec written in C. It uses FFTW3 for block-based frequency-domain audio processing and adaptive entropy coding to reduce the size of compressed audio data.

The codec converts supported PCM WAV audio into a custom binary format (`.bin`) and reconstructs the audio into a WAV file during decompression.

ACODEC is an experimental transform-based audio codec. It is not an MP3 encoder and does not produce MP3-compatible files.

## Features

- WAV input:
  - PCM signed 16-bit
  - Mono
  - 48,000 Hz sample rate
- Custom AC13 binary output format.
- WAV reconstruction during decoding.
- FFTW3-based DCT-IV transformation.
- Fixed-size audio blocks of 1024 samples.
- Adjustable quantization quality.
- Quantization of frequency-domain coefficients.
- Adaptive Golomb-Rice entropy coding.
- Signed integer mapping using ZigZag encoding.
- Zero-run encoding.
- Fixed-width coefficient packing as a fallback.
- Automatic selection between Rice and Fixed-width encoding for each block.
- Dynamic FFTW3 loading using `dlopen()` and `dlsym()`.
- No FFTW3 development headers or import library required at compile time.

## Requirements

- FFTW3 runtime DLL.
- Supported PCM WAV input:
  - 16-bit
  - Mono
  - 48 kHz

## FFTW3 Installation

ACODEC uses FFTW3 for DCT-IV transform calculations.

Official download page:

https://fftw.org/install/windows.html

FFTW3 3.3.5 DLL distribution:

https://fftw.org/pub/fftw/fftw-3.3.5-dll64.zip

Required runtime library:

`libfftw3-3.dll`

The DLL must be accessible to the executable at runtime, either in the program directory or through the applicable library search path.

The program dynamically loads FFTW3 and resolves these functions:

- `fftw_plan_r2r_1d`
- `fftw_execute`
- `fftw_destroy_plan`

No FFTW3 development headers or import library are required.

## Compilation

```bash
x86_64-win32-tcc -Wall -Werror=unsupported \
    acodec13.c -o acodec13.exe
```

## Usage

### Compression

```bash
acodec13.exe -c sample.wav sample.bin
```

General syntax:

```text
acodec13.exe -c sample.wav sample.bin [-q quality]
```

### Decompression

```bash
acodec13.exe -d sample.bin sample.wav
```

### Quality settings

The quality parameter controls the quantization step applied to transform coefficients.

Available values:

| Quality | Quantization step | Expected result |
|---|---:|---|
| 1 | 65536 | Strongest quantization |
| 2 | 32768 | High compression |
| 3 | 16384 | High compression |
| 4 | 8192 | Moderate compression |
| 5 | 4096 | Moderate compression |
| 6 | 2048 | Moderate compression |
| 7 | 1024 | Default |
| 8 | 512 | Lower quantization |
| 9 | 256 | Higher precision |
| 10 | 128 | Highest precision |

The quantization step is calculated as:

```c
step = 1U << (17U - quality);
```

Lower quality values generally produce smaller files with more reconstruction error. Higher values preserve more transform detail but generally require more storage.

Actual compression efficiency depends on the audio material and coefficient distribution.

## Compression Process

ACODEC 1.3 uses independent DCT-IV blocks.

The encoder performs the following operations:

1. Reads the input WAV file.
2. Validates the RIFF/WAVE structure and PCM parameters.
3. Extracts signed 16-bit PCM samples.
4. Divides the audio into blocks of 1024 samples.
5. Zero-pads the final incomplete block.
6. Applies FFTW3 DCT-IV transformation.
7. Quantizes the transform coefficients.
8. Maps signed coefficients into unsigned ZigZag representations.
9. Encodes zero sequences and nonzero coefficients.
10. Evaluates the available block encoding modes.
11. Selects the smaller representation.
12. Writes the AC13 header and compressed blocks.

The decoder reverses the process:

1. Reads and validates the AC13 header.
2. Determines the original sample count.
3. Reads each encoded block.
4. Decodes the selected block representation.
5. Reconstructs the quantized transform coefficients.
6. Applies the inverse-normalized DCT-IV.
7. Converts reconstructed values into signed 16-bit PCM.
8. Removes samples belonging to final-block padding.
9. Writes the reconstructed WAV file.

## Block Encoding Modes

ACODEC 1.3 uses two block encoding modes.

### Mode 0: Fixed-width

Fixed-width encoding stores every coefficient using the minimum signed bit width required for the complete block.

The width is selected independently for each block.

The representation consists of:

- Mode identifier.
- Signed coefficient width.
- Packed coefficient data.

Coefficient bits are packed least-significant-bit first.

### Mode 1: Golomb-Rice

Golomb-Rice encoding is used for blocks where it produces a smaller representation.

The encoder:

- Represents zero sequences using unsigned Exp-Golomb coding.
- Maps nonzero signed coefficients using ZigZag encoding.
- Encodes mapped values using Golomb-Rice coding.
- Selects a Rice parameter independently for each block.

The Rice parameter is selected by estimating the coefficient coding cost.

The representation consists of:

- Mode identifier.
- Rice parameter.
- Encoded payload length.
- Encoded payload.

The encoder compares the complete stored block sizes, including mode information and block metadata, before selecting the representation.

## AC13 Binary File Format

ACODEC 1.3 uses a new binary format identified by the four-byte signature `AC13`.

The header is 24 bytes long.

### Header structure

| Offset | Size | Description |
|---:|---:|---|
| 0 | 4 bytes | Format identifier: `AC13` |
| 4 | 8 bytes | Original sample count |
| 12 | 2 bytes | Block size: 1024 |
| 14 | 2 bytes | Quality setting |
| 16 | 4 bytes | Sample rate: 48000 |
| 20 | 4 bytes | Reserved flags, currently zero |

All multibyte header values use little-endian byte order.

### Block structure

Each block starts with a one-byte mode identifier.

**Fixed-width block:**

| Field | Size |
|---|---:|
| Mode | 1 byte |
| Coefficient width | 1 byte |
| Packed coefficients | Variable |

**Golomb-Rice block:**

| Field | Size |
|---|---:|
| Mode | 1 byte |
| Rice parameter | 1 byte |
| Payload length | 4 bytes |
| Encoded payload | Variable |

The Rice payload length is stored as an unsigned 32-bit little-endian integer.

The decoder determines the number of blocks from the original sample count and the fixed block size.

AC13 does not contain a checksum or error-correction mechanism.

## Transform Processing

ACODEC 1.3 uses the FFTW3 `REDFT11` transform, corresponding to DCT-IV.

The transform operates on independent blocks containing 1024 samples.

The inverse reconstruction uses the same DCT-IV operation with normalization:

\[
x[n] = \frac{X_{\mathrm{DCT-IV}}[n]}{2N}
\]

where:

\[
N = 1024
\]

The transform coefficients are quantized before entropy coding.

Because the transform blocks are independent and no overlapping window is applied, block-boundary artifacts may occur.

## Audio Quality and Limitations

ACODEC 1.3 uses lossy coefficient quantization. Reconstructed audio is therefore not bit-identical to the original recording.

The codec currently does not implement:

- Psychoacoustic masking.
- Frequency-dependent quantization.
- Adaptive bit allocation based on auditory perception.
- Overlapping transform windows.
- Temporal prediction.
- Stereo coding.
- Error correction.
- Checksums.
- Streaming transport.

The codec is intended for experimentation with transform-based audio compression and adaptive integer entropy coding.

It should not be considered a replacement for established perceptual audio codecs.

## Project Structure

```text
acodec13.c
acodec13.exe
libfftw3-3.dll
```

The implementation is designed as a standalone C program with FFTW3 loaded dynamically at runtime.

## Testing and Validation

ACODEC 1.3 is an experimental release intended for testing.

Recommended validation procedures include:

- Encoding and decoding short WAV recordings.
- Testing files whose sample counts are not multiples of 1024.
- Testing silence and low-amplitude signals.
- Testing signals with high-frequency content.
- Comparing reconstructed audio at quality levels 1–10.
- Measuring signal-to-noise ratio (SNR).
- Comparing original and compressed file sizes.
- Testing malformed and truncated AC13 files.
- Testing files containing only zero-valued coefficients.
- Checking that the decoder rejects unsupported format identifiers.

Compression ratios and audio quality should be measured using reproducible test recordings rather than assumed from the codec design.

## Sample audio file and further analysis

A compressed sample file, `sample.bin`, is included alongside the program. Before running the tests, decompress `sample.bin` to obtain the original `sample.wav`.

The sample is a 25-second excerpt from "Skulgard - Haul Me Through the Iron Tide". It was prepared from the original Opus file using FFmpeg with the following command:

```bash
ffmpeg -i ... .opus -ac 1 -ar 48000 -c:a pcm_s16le sample.wav
```

This converts the audio to mono, 48 kHz, signed 16-bit PCM WAV format, matching the codec's input requirements.

The decompressed sample.wav is intended not only for testing the codec, but also for further analysis using the accompanying `fft_analyzer.c` program.

Use the same sample files (`sample.bin` and the decompressed `sample.wav`) for codec tests and FFT analysis to ensure consistent test conditions.

**ACODEC 1.3 — Experimental Transform-Based Audio Compression.**

# FFT Audio Analyzer

**Version:** 1.0

A lightweight command-line WAV audio analyzer written in C, using FFTW3 for Fast Fourier Transform (FFT) calculations.

The program analyzes PCM audio files, detects dominant spectral peaks, estimates possible fundamental frequencies, calculates frequency-band magnitudes and generates an ASCII spectrogram. It can also export the frequency spectrum to a CSV file.

## Features

- WAV file support:
  - PCM 16-bit
  - PCM 24-bit
  - PCM 32-bit
  - Mono and stereo
  - WAVE_FORMAT_EXTENSIBLE with PCM subtype
- Automatic stereo-to-mono conversion.
- FFT analysis using FFTW3.
- Configurable FFT size:
  - 1024
  - 2048
  - 4096
  - 8192
  - 16384 (default)
  - 32768
- Hann window function.
- 50% frame overlap.
- Spectral peak detection with parabolic interpolation.
- Heuristic fundamental frequency estimation.
- Logarithmic frequency spectrum.
- Six frequency-band measurements:
  - Sub-bass
  - Bass
  - Low-mid
  - Mid
  - High-mid
  - Treble
- ASCII spectrogram.
- CSV spectrum export.

## Requirements

- Windows 64-bit.
- FFTW3 64-bit DLL.

## FFTW3 Installation

The program uses FFTW3 for FFT calculations.

Download the FFTW3 Windows DLL package from the official website:

**Official download page:**

https://fftw.org/install/windows.html

**Direct download:**

https://fftw.org/pub/fftw/fftw-3.3.5-dll64.zip

Download:

`fftw-3.3.5-dll64.zip`

Extract the archive and copy only the following file:

`libfftw3-3.dll`

Place the DLL in the appropriate TCC installation directory.

Supported directory examples:

- `TCCygwin-3.6.12-1`
- `TCCygwin-3.7.0-0.692`

The DLL should be placed in the directory where the executable can find it through the Windows DLL search mechanism.

The program loads FFTW3 dynamically at runtime using `dlopen()` and `dlsym()`. Therefore, FFTW3 import libraries and FFTW3 header files are not required during compilation.

## Compilation

Compile the program using TCC:

```bash
x86_64-win32-tcc -Wall -Werror=unsupported -vv fft_analyzer.c -o fft_analyzer.exe
```

No additional FFTW3 linker library is required because the program loads the FFTW3 DLL dynamically.

## TCC Compatibility

TCC currently has limitations regarding C complex-number support.

To avoid depending on the compiler's native complex-number implementation or FFTW3 headers, the program uses a compatibility type:

```c
typedef struct {
    double re;
    double im;
} fftw_complex_compat;
```

This structure represents the real and imaginary components of an FFTW3 complex-number result.

The program accesses the FFT output through this compatibility representation, avoiding the need to use C99 `double complex`.

The memory layout must remain compatible with FFTW3's two-double complex representation.

## Usage

```bash
fft_analyzer.exe sample.wav
```

Run with a custom FFT size:

```bash
fft_analyzer.exe sample.wav 8192
```

General syntax:

```text
fft_analyzer.exe sample.wav [FFT-size]
```

If the FFT size is not specified, the default value is `16384`.

## Output

The program displays:

1. Input file information.
2. Sample rate and audio duration.
3. FFT configuration.
4. Strongest spectral peaks.
5. Harmonic fundamental frequency candidates.
6. Logarithmic frequency spectrum.
7. Audio frequency-band measurements.
8. ASCII spectrogram.

Example output files:

```text
spectrum.csv
```

The CSV file contains the calculated frequency spectrum and relative dB values, together with frequency-band measurements.

## Technical Details

### FFT Processing

- FFT algorithm: Real-to-Complex FFT (R2C).
- FFT library: FFTW3.
- Window function: Hann.
- Frame overlap: 50%.
- Spectrum averaging: Arithmetic mean of frame magnitudes.
- Peak interpolation: Parabolic interpolation.
- Frequency resolution:

```text
Frequency resolution = Sample rate / FFT size
```

### Frequency Bands

| Band | Frequency range |
|---|---:|
| Sub-bass | 20–60 Hz |
| Bass | 60–250 Hz |
| Low-mid | 250–500 Hz |
| Mid | 500–2000 Hz |
| High-mid | 2000–6000 Hz |
| Treble | 6000–20000 Hz |

The upper frequency limit is restricted by the Nyquist frequency of the input audio.

## Limitations

- RF64 WAV files are not supported.
- Only PCM 16-bit, 24-bit and 32-bit audio is supported.
- Only mono and stereo input is supported.
- Fundamental frequency candidates are heuristic estimates, not definitive pitch detection.
- The analysis is performed on a mono mix of the input channels.
- FFTW3 64-bit DLL is required at runtime.

## Sample audio file and further analysis

A compressed sample file, `sample.bin`, is included alongside the program. Before running the tests, decompress `sample.bin` to obtain the original `sample.wav`.

The sample is a 25-second excerpt from "Skulgard - Haul Me Through the Iron Tide". It was prepared from the original Opus file using FFmpeg with the following command:

```bash
ffmpeg -i ... .opus -ac 1 -ar 48000 -c:a pcm_s16le sample.wav
```

This converts the audio to mono, 48 kHz, signed 16-bit PCM WAV format, matching the codec's input requirements.

The decompressed sample.wav is intended not only for testing the codec, but also for further analysis using the accompanying `fft_analyzer.c` program.

Use the same sample files (`sample.bin` and the decompressed `sample.wav`) for codec tests and FFT analysis to ensure consistent test conditions.
