# OpenBLAS Integration with TCCygwin

## 1. Download OpenBLAS

Go to the official OpenBLAS GitHub releases page:

https://github.com/OpenMathLib/OpenBLAS/releases

Download the 64-bit Windows package:

**OpenBLAS-0.3.34-x64.zip**

Direct download link:

https://github.com/OpenMathLib/OpenBLAS/releases/download/v0.3.34/OpenBLAS-0.3.34-x64.zip

## 2. Install OpenBLAS Files

Extract the following files from the downloaded archive:

- `libopenblas.dll`
- All header files from the `include` directory.

Copy `libopenblas.dll` into the main TCCygwin installation directory.

Supported installation directories:

- `TCCygwin-3.6.12-1`
- `TCCygwin-3.7.0-0.692`

## 3. Configure Header Files

Create a new directory named:

`openblas`

Move all header files extracted from the OpenBLAS `include` directory into this new directory.

Next, copy the entire `openblas` directory into the main `include` directory of your TCCygwin installation.

The final directory structure should look like this:

```text
TCCygwin-3.6.12-1/
│
├── libopenblas.dll
│
└── include/
    │
    └── openblas/
        ├── cblas.h
        ├── lapacke.h
        ├── openblas_config.h
        └── ...
```

The same directory structure applies to `TCCygwin-3.7.0-0.692`.

## 4. Complex Number Compatibility

The current version of the Tiny C Compiler (TCC) does not fully support native C99 complex number functionality required by some OpenBLAS interfaces.

This limitation can be worked around by using the complex number structures provided by OpenBLAS.

To enable this compatibility mode, add the following two preprocessor definitions during compilation:

```text
-DFORCE_OPENBLAS_COMPLEX_STRUCT
-DLAPACK_COMPLEX_STRUCTURE
```

These definitions instruct the relevant OpenBLAS headers to use structure-based representations of complex numbers instead of native C99 complex types.

## 5. Compilation

Use the following command to compile your application:

```text
x86_64-win32-tcc -DFORCE_OPENBLAS_COMPLEX_STRUCT -Wall -Werror=unsupported -vv cblas_test.c -o cblas_test.exe
x86_64-win32-tcc -DLAPACK_COMPLEX_STRUCTURE -Wall -Werror=unsupported -vv lapacke_test.c -o lapacke_test.exe
x86_64-win32-tcc -DFORCE_OPENBLAS_COMPLEX_STRUCT -DLAPACK_COMPLEX_STRUCTURE -Wall -Werror=unsupported -vv mix_expm.c -o mix_expm.exe
```

The command uses:

- `x86_64-win32-tcc` – 64-bit Windows TCC compiler.
- `-DFORCE_OPENBLAS_COMPLEX_STRUCT` – enables structure-based complex number definitions.
- `-DLAPACK_COMPLEX_STRUCTURE` – enables structure-based complex number compatibility for LAPACK.
- `-Wall` – enables compiler warnings.
- `-Werror=unsupported` – treats unsupported compiler features as errors.
- `-vv` – enables verbose compiler output.
- `mix_expm.c` – input source file.
- `-o mix_expm.exe` – specifies the output executable.

**Note:** The command above assumes that the required OpenBLAS headers and DLL are available in the compiler's configured include and library search paths. The executable must also be able to locate `libopenblas.dll` at runtime.

## 6. Memory Requirements

The following table shows the approximate memory requirements for matrices A, B and C combined, assuming square matrices of the specified dimensions and double-precision (64-bit) real values.

| Matrix dimension | Memory (A + B + C) |
|---:|---:|
| 512 × 512 | 6 MiB |
| 1024 × 1024 | 24 MiB |
| 2048 × 2048 | 96 MiB |
| 4096 × 4096 | 384 MiB |
| 8192 × 8192 | 1.5 GiB |
| 16384 × 16384 | 6 GiB |

Memory usage is calculated as:

`3 × N × N × 8 bytes`

where:
- `N` is the matrix dimension.
- `3` represents matrices A, B and C.
- `8 bytes` represents one double-precision floating-point element.

Actual memory consumption may be higher due to temporary buffers, library workspace, and application overhead.

## 7. Summary

The procedure allows OpenBLAS 0.3.34 to be used with the 64-bit Windows version of TCCygwin.

The main steps are:

1. Download the OpenBLAS 64-bit Windows package.
2. Copy `libopenblas.dll` into the TCCygwin installation directory.
3. Install the OpenBLAS header files under `include/openblas`.
4. Enable structure-based complex number compatibility using the two compiler definitions.
5. Compile the application using `x86_64-win32-tcc`.

This provides a way to integrate OpenBLAS functionality into applications compiled with TCC, including matrix and linear algebra operations.
