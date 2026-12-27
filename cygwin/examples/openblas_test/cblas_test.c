
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stddef.h>
#include <limits.h>
#include <float.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <dlfcn.h>

#include <openblas/cblas.h>

/* ============================================================
                        CONFIGURATION
   ============================================================ */

#define OPENBLAS_LIBRARY "./libopenblas.dll"

#define MATRIX_SIZE       16384
#define NUM_ITERATIONS    9
#define RANDOM_SEED       123456789u
#define VERIFY_RESULT     1
#define VERIFY_TOLERANCE  1.0e-10

#define ALIGNMENT         64

/* ============================================================
                        OPENBLAS FUNCTION
   ============================================================ */

typedef void (*dgemm_fn)(
    const enum CBLAS_ORDER,
    const enum CBLAS_TRANSPOSE,
    const enum CBLAS_TRANSPOSE,
    const blasint,
    const blasint,
    const blasint,
    const double,
    const double *,
    const blasint,
    const double *,
    const blasint,
    const double,
    double *,
    const blasint
);

/* ============================================================
                        RANDOM GENERATOR
   ============================================================ */

static uint32_t rng_state = RANDOM_SEED;

static uint32_t random_u32(void)
{
    uint32_t x = rng_state;

    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;

    rng_state = x;

    return x;
}

static double random_double(void)
{
    return ((double)(random_u32() & 0xFFFFFFu)
            / 16777216.0) - 0.5;
}

/* ============================================================
                            TIME
   ============================================================ */

static double get_time(void)
{
    struct timespec ts;

    if (clock_gettime(CLOCK_MONOTONIC, &ts) != 0) {
        perror("clock_gettime");
        exit(EXIT_FAILURE);
    }

    return (double)ts.tv_sec +
           (double)ts.tv_nsec * 1.0e-9;
}

/* ============================================================
                            MEMORY
   ============================================================ */

static double *allocate_matrix(size_t bytes)
{
    double *ptr = NULL;

    int rc = posix_memalign(
        (void **)&ptr,
        ALIGNMENT,
        bytes
    );

    if (rc != 0) {
        fprintf(stderr,
                "Memory allocation failed: %zu bytes\n",
                bytes);
        return NULL;
    }

    return ptr;
}

/* ============================================================
                        MATRIX INITIALIZATION
   ============================================================ */

static void initialize_matrix(double *M, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        M[i] = random_double();
}

/* ============================================================
                    NUMERICAL VERIFICATION
   ============================================================ */

static int verify_result(
    const double *A,
    const double *B,
    const double *C,
    double *x,
    double *tmp,
    double *reference,
    double *result,
    size_t N
)
{
    /* B*x */

    for (size_t i = 0; i < N; ++i) {
        double sum = 0.0;

        for (size_t j = 0; j < N; ++j)
            sum += B[i*N+j] * x[j];

        tmp[i] = sum;
    }

    /* A*(B*x) */

    for (size_t i = 0; i < N; ++i) {
        double sum = 0.0;

        for (size_t j = 0; j < N; ++j)
            sum += A[i*N+j] * tmp[j];

        reference[i] = sum;
    }

    /* C*x */

    for (size_t i = 0; i < N; ++i) {
        double sum = 0.0;

        for (size_t j = 0; j < N; ++j)
            sum += C[i*N+j] * x[j];

        result[i] = sum;
    }

    /* Relative residual */

    double error2 = 0.0;
    double reference2 = 0.0;

    for (size_t i = 0; i < N; ++i) {
        double d = result[i] - reference[i];

        error2 += d * d;
        reference2 += reference[i] * reference[i];
    }

    double relative_error =
        sqrt(error2 / reference2);

    printf("\nNumerical verification:\n");
    printf("Relative residual: %.12e\n", relative_error);
    printf("Tolerance:         %.12e\n", VERIFY_TOLERANCE);

    return isfinite(relative_error) &&
           relative_error <= VERIFY_TOLERANCE;
}

/* ============================================================
                            MAIN
   ============================================================ */

int main(void)
{
    const size_t N = MATRIX_SIZE;

    size_t count;
    size_t bytes;

    void *library = NULL;
    dgemm_fn dgemm = NULL;

    const char *error;

    double *A = NULL;
    double *B = NULL;
    double *C = NULL;

    double *x = NULL;
    double *tmp = NULL;
    double *reference = NULL;
    double *result = NULL;

    int exit_code = EXIT_FAILURE;

    printf("====================================\n");
    printf(" OpenBLAS Benchmark 01 - DGEMM\n");
    printf("====================================\n");

    printf("Matrix size: %zu x %zu\n", N, N);
    printf("Data type:   double\n");

    if (N == 0 || N > INT_MAX ||
        N > SIZE_MAX / N) {
        fprintf(stderr, "Invalid matrix size.\n");
        return EXIT_FAILURE;
    }

    count = N * N;

    if (count > SIZE_MAX / sizeof(double)) {
        fprintf(stderr, "Matrix size overflow.\n");
        return EXIT_FAILURE;
    }

    bytes = count * sizeof(double);

    printf("One matrix:  %.2f MiB\n",
           (double)bytes / (1024.0 * 1024.0));

    printf("Three matrices: %.2f MiB\n",
           3.0 * (double)bytes / (1024.0 * 1024.0));

    /* Load OpenBLAS */

    library = dlopen(OPENBLAS_LIBRARY, RTLD_NOW);

    if (library == NULL) {
        fprintf(stderr, "dlopen: %s\n", dlerror());
        goto cleanup;
    }

    dlerror();

    *(void **)(&dgemm) = dlsym(library, "cblas_dgemm");

    error = dlerror();

    if (error != NULL || dgemm == NULL) {
        fprintf(stderr, "dlsym: %s\n",
                error ? error : "symbol unavailable");
        goto cleanup;
    }

    printf("\nOpenBLAS loaded successfully.\n");

    /* Allocate matrices */

    A = allocate_matrix(bytes);
    B = allocate_matrix(bytes);
    C = allocate_matrix(bytes);

    x = allocate_matrix(N * sizeof(double));
    tmp = allocate_matrix(N * sizeof(double));
    reference = allocate_matrix(N * sizeof(double));
    result = allocate_matrix(N * sizeof(double));

    if (!A || !B || !C ||
        !x || !tmp || !reference || !result) {
        goto cleanup;
    }

    /* Initialize */

    printf("Initializing matrices...\n");

    initialize_matrix(A, count);
    initialize_matrix(B, count);

    for (size_t i = 0; i < N; ++i)
        x[i] = random_double();

    memset(C, 0, bytes);

    /* Warm-up */

    printf("Warm-up...\n");

    dgemm(
        CblasRowMajor,
        CblasNoTrans,
        CblasNoTrans,
        (blasint)N,
        (blasint)N,
        (blasint)N,
        1.0,
        A, (blasint)N,
        B, (blasint)N,
        0.0,
        C, (blasint)N
    );

    /* Benchmark */

    printf("\nBenchmark:\n");

    double total_time = 0.0;
    double min_time = DBL_MAX;

    for (int iteration = 0;
         iteration < NUM_ITERATIONS;
         ++iteration) {

        double start = get_time();

        dgemm(
            CblasRowMajor,
            CblasNoTrans,
            CblasNoTrans,
            (blasint)N,
            (blasint)N,
            (blasint)N,
            1.0,
            A, (blasint)N,
            B, (blasint)N,
            0.0,
            C, (blasint)N
        );

        double elapsed = get_time() - start;

        total_time += elapsed;

        if (elapsed < min_time)
            min_time = elapsed;

        double gflops =
            (2.0 * (double)N * (double)N * (double)N)
            / (elapsed * 1.0e9);

        printf("Run %d: %.4f s | %.2f GFLOPS\n",
               iteration + 1,
               elapsed,
               gflops);
    }

    printf("\n====================================\n");
    printf(" PERFORMANCE SUMMARY\n");
    printf("====================================\n");

    printf("Average time: %.4f s\n",
           total_time / NUM_ITERATIONS);

    printf("Minimum time: %.4f s\n", min_time);

    printf("Best GFLOPS:  %.2f\n",
           (2.0 * (double)N * (double)N * (double)N)
           / (min_time * 1.0e9));

#if VERIFY_RESULT

    printf("\nChecking numerical correctness...\n");

    if (!verify_result(
            A, B, C,
            x, tmp, reference, result, N)) {
        fprintf(stderr, "VERIFICATION FAILED!\n");
        goto cleanup;
    }

    printf("VERIFICATION PASSED.\n");

#endif

    exit_code = EXIT_SUCCESS;

cleanup:

    free(A);
    free(B);
    free(C);

    free(x);
    free(tmp);
    free(reference);
    free(result);

    if (library != NULL)
        dlclose(library);

    printf("\nBenchmark finished.\n");

    return exit_code;
}
