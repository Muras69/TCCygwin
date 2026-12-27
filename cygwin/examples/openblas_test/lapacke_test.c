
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

#include <openblas/lapacke_config.h>
#include <openblas/lapacke.h>

/* ============================================================
                        CONFIGURATION
   ============================================================ */

#define OPENBLAS_LIBRARY       "./libopenblas.dll"

/* Matrix benchmark */
#define MATRIX_SIZE            512
#define NUM_ITERATIONS         9

/* OpenBLAS threading
   0 = library default
   1, 2, 4, 8... = explicit thread count
*/
#define OPENBLAS_THREADS       16

/* SVD warm-up */
#define WARMUP_SIZE            512

/* SVD output configuration */
#define SVD_JOBU               'S'
#define SVD_JOBVT              'S'

/* Random generator */
#define RANDOM_SEED            123456789u

/* Numerical verification */
#define VERIFY_RESULT          1
#define VERIFY_TOLERANCE       1.0e-10
#define NUM_TEST_VECTORS       3

/* Memory alignment */
#define ALIGNMENT              64

/* ============================================================
                        LAPACKE FUNCTION
   ============================================================ */

typedef int (*openblas_get_num_threads_fn)(void);
typedef int (*openblas_get_parallel_fn)(void);
typedef char *(*openblas_get_config_fn)(void);
typedef void (*openblas_set_num_threads_fn)(int);

typedef lapack_int (*dgesvd_fn)(
    int,
    char,
    char,
    lapack_int,
    lapack_int,
    double *,
    lapack_int,
    double *,
    double *,
    lapack_int,
    double *,
    lapack_int,
    double *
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
    size_t i;

    for (i = 0; i < count; ++i)
        M[i] = random_double();
}

/* ============================================================
                        SVD WARM-UP
   ============================================================ */

static int warmup_svd(dgesvd_fn dgesvd)
{
    const lapack_int W = WARMUP_SIZE;

    double *a = NULL;
    double *u = NULL;
    double *vt = NULL;
    double *s = NULL;
    double *superb = NULL;

    size_t count;
    size_t bytes;
    size_t vector_bytes;

    lapack_int info;
    size_t i;

    count = (size_t)W * (size_t)W;
    bytes = count * sizeof(double);
    vector_bytes = (size_t)W * sizeof(double);

    a = allocate_matrix(bytes);
    u = allocate_matrix(bytes);
    vt = allocate_matrix(bytes);
    s = allocate_matrix(vector_bytes);
    superb = allocate_matrix((size_t)(W - 1) * sizeof(double));

    if (!a || !u || !vt || !s || !superb) {
        fprintf(stderr, "Warm-up allocation failed.\n");
        goto fail;
    }

    for (i = 0; i < count; ++i)
        a[i] = random_double();

    printf("Warm-up SVD: %d x %d\n", (int)W, (int)W);
    fflush(stdout);

    info = dgesvd(
        LAPACK_COL_MAJOR,
        SVD_JOBU,
        SVD_JOBVT,
        W,
        W,
        a,
        W,
        s,
        u,
        W,
        vt,
        W,
        superb
    );

    printf("Warm-up completed. INFO = %d\n", (int)info);
    fflush(stdout);

    free(a);
    free(u);
    free(vt);
    free(s);
    free(superb);

    return info == 0;

fail:

    free(a);
    free(u);
    free(vt);
    free(s);
    free(superb);

    return 0;
}

/* ============================================================
                    NUMERICAL VERIFICATION
   ============================================================ */

/*
    A = U * S * VT

    Column-major storage.

    Verification:

    A*x = U*S*(VT*x)

    Three independent test vectors.

    Complexity: O(N^2) per vector.
*/

static int verify_result(
    const double *A,
    const double *U,
    const double *S,
    const double *VT,
    double *x,
    double *tmp,
    double *reference,
    double *result,
    size_t N
)
{
    size_t i, j, k, test;

    double error2 = 0.0;
    double reference2 = 0.0;

    double relative_error;

    for (test = 0; test < NUM_TEST_VECTORS; ++test) {

        /* Generate deterministic test vector */

        for (j = 0; j < N; ++j) {

            double value =
                sin((double)(j + 1) * (test + 1) * 0.001);

            x[j] = value;
        }

        /* reference = A*x */

        for (i = 0; i < N; ++i) {

            double sum = 0.0;

            for (j = 0; j < N; ++j)
                sum += A[i + j*N] * x[j];

            reference[i] = sum;
        }

        /* tmp = VT*x */

        for (k = 0; k < N; ++k) {

            double sum = 0.0;

            for (j = 0; j < N; ++j)
                sum += VT[k + j*N] * x[j];

            tmp[k] = sum * S[k];
        }

        /* result = U*tmp */

        for (i = 0; i < N; ++i) {

            double sum = 0.0;

            for (k = 0; k < N; ++k)
                sum += U[i + k*N] * tmp[k];

            result[i] = sum;
        }

        /* Accumulate residual */

        for (i = 0; i < N; ++i) {

            double difference =
                result[i] - reference[i];

            error2 += difference * difference;

            reference2 +=
                reference[i] * reference[i];
        }
    }

    if (reference2 == 0.0)
        return 0;

    relative_error = sqrt(error2 / reference2);

    printf("\nNumerical verification:\n");

    printf("Test vectors:    %d\n",
           NUM_TEST_VECTORS);

    printf("Relative error:  %.12e\n",
           relative_error);

    printf("Tolerance:       %.12e\n",
           VERIFY_TOLERANCE);

    /* Verify singular values */

    for (i = 0; i < N; ++i) {

        if (!isfinite(S[i]) || S[i] < 0.0) {
            printf("Invalid singular value at index %zu\n", i);
            return 0;
        }

        if (i > 0 && S[i] > S[i-1] * (1.0 + 1.0e-12)) {
            printf("Singular values are not sorted.\n");
            return 0;
        }
    }

    printf("Singular values: VALID\n");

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
    size_t vector_bytes;

    void *library = NULL;
    void *symbol = NULL;

    openblas_get_num_threads_fn get_num_threads = NULL;
    openblas_get_parallel_fn get_parallel = NULL;
    openblas_get_config_fn get_config = NULL;
    openblas_set_num_threads_fn set_num_threads = NULL;
    dgesvd_fn dgesvd = NULL;

    const char *error;

    double *A = NULL;
    double *original = NULL;

    double *U = NULL;
    double *VT = NULL;

    double *S = NULL;
    double *superb = NULL;

    double *x = NULL;
    double *tmp = NULL;
    double *reference = NULL;
    double *result = NULL;

    int exit_code = EXIT_FAILURE;

    int iteration;

    double total_time = 0.0;
    double min_time = DBL_MAX;
    double max_time = 0.0;

    lapack_int info;

    printf("====================================\n");
    printf(" OpenBLAS Benchmark 02 - SVD\n");
    printf("====================================\n");

    printf("Platform:    Cygwin POSIX\n");
    printf("Standard:    ISO C99\n");
    printf("Matrix size: %zu x %zu\n", N, N);
    printf("Data type:   double\n");
    printf("Algorithm:   LAPACK DGESVD\n");
    printf("Alignment:   %d bytes\n", ALIGNMENT);

    /* ========================================================
                        VALIDATION
       ======================================================== */

    if (N == 0 ||
        N > INT_MAX ||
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

    if (N > SIZE_MAX / sizeof(double)) {

        fprintf(stderr, "Vector size overflow.\n");

        return EXIT_FAILURE;
    }

    vector_bytes = N * sizeof(double);

    printf("One matrix:  %.2f MiB\n",
           (double)bytes / (1024.0 * 1024.0));

    printf("Four matrices: %.2f MiB\n",
           4.0 * (double)bytes / (1024.0 * 1024.0));

    /* ========================================================
                        LOAD OPENBLAS
       ======================================================== */

    library = dlopen(OPENBLAS_LIBRARY, RTLD_NOW);

    if (library == NULL) {

        fprintf(stderr, "dlopen: %s\n", dlerror());

        goto cleanup;
    }

    dlerror();

    symbol = dlsym(library, "LAPACKE_dgesvd");

    error = dlerror();

    if (error != NULL || symbol == NULL) {

        fprintf(stderr,
                "dlsym: %s\n",
                error ? error : "symbol unavailable");

        goto cleanup;
    }

    /*
       POSIX dlsym function pointer conversion.
    */

    *(void **)(&dgesvd) = symbol;

    if (dgesvd == NULL) {

        fprintf(stderr, "Function pointer unavailable.\n");

        goto cleanup;
    }

    printf("\nOpenBLAS LAPACKE loaded successfully.\n");


    #if OPENBLAS_THREADS > 0

        dlerror();

        *(void **)(&set_num_threads) =
            dlsym(library, "openblas_set_num_threads");

        error = dlerror();

        if (error != NULL || set_num_threads == NULL) {
            fprintf(stderr,
                    "OpenBLAS threading function unavailable: %s\n",
                    error ? error : "symbol unavailable");

            goto cleanup;
        }

        set_num_threads(OPENBLAS_THREADS);

    #endif

    *(void **)(&get_num_threads) =
        dlsym(library, "openblas_get_num_threads");

    *(void **)(&get_parallel) =
        dlsym(library, "openblas_get_parallel");

    *(void **)(&get_config) =
        dlsym(library, "openblas_get_config");

    if (get_num_threads != NULL)
        printf("OpenBLAS threads: %d\n", get_num_threads());

    if (get_parallel != NULL)
        printf("OpenBLAS parallel mode: %d\n", get_parallel());

    if (get_config != NULL)
        printf("OpenBLAS config: %s\n", get_config());

    printf("OpenBLAS threads: %d\n", get_num_threads());

    /* ========================================================
                        MEMORY ALLOCATION
       ======================================================== */

    A = allocate_matrix(bytes);
    original = allocate_matrix(bytes);

    U = allocate_matrix(bytes);
    VT = allocate_matrix(bytes);

    S = allocate_matrix(vector_bytes);

    superb = allocate_matrix(
        (N > 1 ? N - 1 : 1) * sizeof(double)
    );

    x = allocate_matrix(vector_bytes);
    tmp = allocate_matrix(vector_bytes);

    reference = allocate_matrix(vector_bytes);
    result = allocate_matrix(vector_bytes);

    if (!A || !original || !U || !VT ||
        !S || !superb || !x || !tmp ||
        !reference || !result) {

        goto cleanup;
    }

    /* ========================================================
                        INITIALIZATION
       ======================================================== */

    printf("\nInitializing matrix...\n");

    initialize_matrix(original, count);

    memcpy(A, original, bytes);

    /* ========================================================
                            WARM-UP
       ======================================================== */

    printf("\n====================================\n");
    printf(" SVD WARM-UP\n");
    printf("====================================\n");
    fflush(stdout);

    if (!warmup_svd(dgesvd)) {

        fprintf(stderr, "SVD warm-up failed.\n");

        goto cleanup;
    }

    /* ========================================================
                            BENCHMARK
       ======================================================== */

    printf("\nBenchmark:\n");

    for (iteration = 0;
         iteration < NUM_ITERATIONS;
         ++iteration) {

        /*
           Restore input outside timed region.
        */

        memcpy(A, original, bytes);

        {
            double start = get_time();

            info = dgesvd(
                LAPACK_COL_MAJOR,
                SVD_JOBU,
                SVD_JOBVT,
                (lapack_int)N,
                (lapack_int)N,
                A,
                (lapack_int)N,
                S,
                U,
                (lapack_int)N,
                VT,
                (lapack_int)N,
                superb
            );

            {
                double elapsed = get_time() - start;

                if (info != 0) {

                    fprintf(stderr,
                            "DGESVD failed. INFO = %d\n",
                            (int)info);

                    goto cleanup;
                }

                total_time += elapsed;

                if (elapsed < min_time)
                    min_time = elapsed;

                if (elapsed > max_time)
                    max_time = elapsed;

                printf("Run %d: %.4f s\n",
                       iteration + 1,
                       elapsed);
            }
        }
    }

    /* ========================================================
                        PERFORMANCE SUMMARY
       ======================================================== */

    printf("\n====================================\n");
    printf(" PERFORMANCE SUMMARY\n");
    printf("====================================\n");

    printf("Average time: %.4f s\n",
           total_time / NUM_ITERATIONS);

    printf("Minimum time: %.4f s\n",
           min_time);

    printf("Maximum time: %.4f s\n",
           max_time);

    /* ========================================================
                    NUMERICAL VERIFICATION
       ======================================================== */

#if VERIFY_RESULT

    printf("\nChecking numerical correctness...\n");

    if (!verify_result(
            original,
            U,
            S,
            VT,
            x,
            tmp,
            reference,
            result,
            N)) {

        fprintf(stderr, "VERIFICATION FAILED!\n");

        goto cleanup;
    }

    printf("VERIFICATION PASSED.\n");

#endif

    exit_code = EXIT_SUCCESS;

    /* ========================================================
                            CLEANUP
       ======================================================== */

cleanup:

    free(A);
    free(original);

    free(U);
    free(VT);

    free(S);
    free(superb);

    free(x);
    free(tmp);

    free(reference);
    free(result);

    if (library != NULL)
        dlclose(library);

    printf("\nBenchmark finished.\n");

    return exit_code;
}
