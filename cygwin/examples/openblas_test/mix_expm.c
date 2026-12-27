/*
 * OpenBLAS Benchmark - Matrix Exponential
 *
 * ISO C99 + POSIX (TCCygwin)
 * Algorithm: Higham Pade(13) with scaling and squaring
 * Operations:
 *   CBLAS:    cblas_dgemm
 *   LAPACKE:  LAPACKE_dlange, LAPACKE_dgesv
 *
 * Build definitions used by this project:
 *   -DFORCE_OPENBLAS_COMPLEX_STRUCT
 *   -DLAPACK_COMPLEX_STRUCTURE
 *
 * The OpenBLAS DLL is loaded dynamically from ./libopenblas.dll.
 */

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
#include <openblas/cblas.h>

/* ============================================================
                         CONFIGURATION
   ============================================================ */

#define OPENBLAS_LIBRARY       "./libopenblas.dll"

#define MATRIX_SIZE            8192
#define NUM_ITERATIONS         9
#define OPENBLAS_THREADS       16

#define ALIGNMENT              64
#define RANDOM_SEED            123456789u

/* Input matrix is scaled so that its 1-norm equals this value. */
#define TARGET_MATRIX_NORM1    20.0

#define PADE13_THETA           5.371920351148152

#define VERIFY_RESULT          1
#define VERIFY_TOLERANCE       1.0e-9

/* ============================================================
                       FUNCTION POINTERS
   ============================================================ */

typedef void (*cblas_dgemm_fn)(
    enum CBLAS_ORDER,
    enum CBLAS_TRANSPOSE,
    enum CBLAS_TRANSPOSE,
    blasint,
    blasint,
    blasint,
    double,
    const double *,
    blasint,
    const double *,
    blasint,
    double,
    double *,
    blasint
);

typedef double (*lapacke_dlange_fn)(
    int,
    char,
    lapack_int,
    lapack_int,
    const double *,
    lapack_int
);

typedef lapack_int (*lapacke_dgesv_fn)(
    int,
    lapack_int,
    lapack_int,
    double *,
    lapack_int,
    lapack_int *,
    double *,
    lapack_int
);

typedef void (*openblas_set_num_threads_fn)(int);
typedef int (*openblas_get_num_threads_fn)(void);
typedef int (*openblas_get_parallel_fn)(void);
typedef char *(*openblas_get_config_fn)(void);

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
    return ((double)(random_u32() & 0xFFFFFFu) / 16777216.0) - 0.5;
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

    return (double)ts.tv_sec + (double)ts.tv_nsec * 1.0e-9;
}

/* ============================================================
                             MEMORY
   ============================================================ */

static double *allocate_matrix(size_t bytes)
{
    double *ptr = NULL;
    int rc;

    rc = posix_memalign((void **)&ptr, ALIGNMENT, bytes);

    if (rc != 0) {
        fprintf(stderr, "Memory allocation failed: %lu bytes\n",
                (unsigned long)bytes);
        return NULL;
    }

    return ptr;
}

static void free_matrix(double *ptr)
{
    free(ptr);
}

/* ============================================================
                       MATRIX OPERATIONS
   ============================================================ */

static void matrix_multiply(
    cblas_dgemm_fn dgemm,
    const double *A,
    const double *B,
    double *C,
    lapack_int n)
{
    dgemm(
        CblasColMajor,
        CblasNoTrans,
        CblasNoTrans,
        (blasint)n,
        (blasint)n,
        (blasint)n,
        1.0,
        A,
        (blasint)n,
        B,
        (blasint)n,
        0.0,
        C,
        (blasint)n
    );
}

/* ============================================================
                     PADE WORKSPACE
   ============================================================ */

typedef struct {
    double *a;
    double *a2;
    double *a4;
    double *a6;
    double *t;
    double *u;
    double *v;
    double *p;
    double *q;
    double *tmp;
    lapack_int *ipiv;
} pade_workspace;

static int allocate_workspace(pade_workspace *w, size_t matrix_bytes,
                              size_t n)
{
    w->a   = allocate_matrix(matrix_bytes);
    w->a2  = allocate_matrix(matrix_bytes);
    w->a4  = allocate_matrix(matrix_bytes);
    w->a6  = allocate_matrix(matrix_bytes);
    w->t   = allocate_matrix(matrix_bytes);
    w->u   = allocate_matrix(matrix_bytes);
    w->v   = allocate_matrix(matrix_bytes);
    w->p   = allocate_matrix(matrix_bytes);
    w->q   = allocate_matrix(matrix_bytes);
    w->tmp = allocate_matrix(matrix_bytes);

    w->ipiv = (lapack_int *)malloc(n * sizeof(lapack_int));

    if (!w->a || !w->a2 || !w->a4 || !w->a6 ||
        !w->t || !w->u || !w->v || !w->p ||
        !w->q || !w->tmp || !w->ipiv) {
        return 0;
    }

    return 1;
}

static void free_workspace(pade_workspace *w)
{
    free_matrix(w->a);
    free_matrix(w->a2);
    free_matrix(w->a4);
    free_matrix(w->a6);
    free_matrix(w->t);
    free_matrix(w->u);
    free_matrix(w->v);
    free_matrix(w->p);
    free_matrix(w->q);
    free_matrix(w->tmp);
    free(w->ipiv);

    memset(w, 0, sizeof(*w));
}

/* ============================================================
                  MATRIX EXPONENTIAL: PADE(13)
   ============================================================ */

/*
 * Computes exp(sign * input).
 *
 * Algorithm:
 *   1. Determine scaling from the matrix 1-norm.
 *   2. Form A2, A4, A6.
 *   3. Evaluate the [13/13] Pade approximant.
 *   4. Solve (V-U) X = (V+U) with LAPACKE_dgesv.
 *   5. Square X repeatedly.
 *
 * Matrices use column-major storage.
 *
 * Returns 0 on success, nonzero on failure.
 */

static lapack_int matrix_exponential_pade13(
    const double *input,
    double *output,
    int sign,
    lapack_int n,
    cblas_dgemm_fn dgemm,
    lapacke_dlange_fn dlange,
    lapacke_dgesv_fn dgesv,
    pade_workspace *w)
{
    size_t count;
    size_t i;
    lapack_int info;
    int scaling;
    double norm1;
    double factor;
    double *q;
    double *tmp;

    const double b0  = 64764752532480000.0;
    const double b1  = 32382376266240000.0;
    const double b2  = 7771770303897600.0;
    const double b3  = 1187353796428800.0;
    const double b4  = 129060195264000.0;
    const double b5  = 10559470521600.0;
    const double b6  = 670442572800.0;
    const double b7  = 33522128640.0;
    const double b8  = 1323241920.0;
    const double b9  = 40840800.0;
    const double b10 = 960960.0;
    const double b11 = 16380.0;
    const double b12 = 182.0;
    const double b13 = 1.0;

    count = (size_t)n * (size_t)n;

    norm1 = dlange(
        LAPACK_COL_MAJOR,
        '1',
        n,
        n,
        input,
        n
    );

    if (!isfinite(norm1))
        return -100;

    scaling = 0;

    while (scalbn(norm1, -scaling) > PADE13_THETA) {
        ++scaling;

        if (scaling > 1024)
            return -101;
    }

    factor = (double)sign * scalbn(1.0, -scaling);

    for (i = 0; i < count; ++i)
        w->a[i] = input[i] * factor;

    /* A2 = A * A */
    matrix_multiply(dgemm, w->a, w->a, w->a2, n);

    /* A4 = A2 * A2 */
    matrix_multiply(dgemm, w->a2, w->a2, w->a4, n);

    /* A6 = A4 * A2 */
    matrix_multiply(dgemm, w->a4, w->a2, w->a6, n);

    /*
     * U = A * (
     *       A6 * (b13*A6 + b11*A4 + b9*A2)
     *       + b7*A6 + b5*A4 + b3*A2 + b1*I
     *     )
     */

    for (i = 0; i < count; ++i) {
        w->t[i] =
            b13 * w->a6[i] +
            b11 * w->a4[i] +
            b9  * w->a2[i];
    }

    matrix_multiply(dgemm, w->a6, w->t, w->u, n);

    for (i = 0; i < count; ++i)
        w->t[i] =
            w->u[i] +
            b7 * w->a6[i] +
            b5 * w->a4[i] +
            b3 * w->a2[i];

    for (i = 0; i < (size_t)n; ++i)
        w->t[i + i * (size_t)n] += b1;

    matrix_multiply(dgemm, w->a, w->t, w->u, n);

    /*
     * V = A6 * (b12*A6 + b10*A4 + b8*A2)
     *     + b6*A6 + b4*A4 + b2*A2 + b0*I
     */

    for (i = 0; i < count; ++i) {
        w->t[i] =
            b12 * w->a6[i] +
            b10 * w->a4[i] +
            b8  * w->a2[i];
    }

    matrix_multiply(dgemm, w->a6, w->t, w->v, n);

    for (i = 0; i < count; ++i)
        w->v[i] +=
            b6 * w->a6[i] +
            b4 * w->a4[i] +
            b2 * w->a2[i];

    for (i = 0; i < (size_t)n; ++i)
        w->v[i + i * (size_t)n] += b0;

    /* P = V - U; Q = V + U */
    for (i = 0; i < count; ++i) {
        w->p[i] = w->v[i] - w->u[i];
        w->q[i] = w->v[i] + w->u[i];
    }

    /* Solve (V-U) * X = (V+U). Result is stored in Q. */
    info = dgesv(
        LAPACK_COL_MAJOR,
        n,
        n,
        w->p,
        n,
        w->ipiv,
        w->q,
        n
    );

    if (info != 0)
        return info;

    /* Scaling and squaring: X = X^(2^scaling). */
    q = w->q;
    tmp = w->tmp;

    while (scaling > 0) {
        matrix_multiply(dgemm, q, q, tmp, n);

        {
            double *swap = q;
            q = tmp;
            tmp = swap;
        }

        --scaling;
    }

    memcpy(output, q, count * sizeof(double));

    return 0;
}

/* ============================================================
                     MATRIX INITIALIZATION
   ============================================================ */

static int initialize_matrix(
    double *A,
    size_t n,
    lapacke_dlange_fn dlange)
{
    size_t i;
    size_t count = n * n;
    double norm1;
    double scale;

    for (i = 0; i < count; ++i)
        A[i] = random_double();

    norm1 = dlange(
        LAPACK_COL_MAJOR,
        '1',
        (lapack_int)n,
        (lapack_int)n,
        A,
        (lapack_int)n
    );

    if (!isfinite(norm1) || norm1 <= 0.0)
        return 0;

    scale = TARGET_MATRIX_NORM1 / norm1;

    for (i = 0; i < count; ++i)
        A[i] *= scale;

    return 1;
}

/* ============================================================
                       NUMERICAL VERIFICATION
   ============================================================ */

static int verify_inverse_exponentials(
    const double *exp_a,
    const double *exp_minus_a,
    double *product,
    lapack_int n,
    cblas_dgemm_fn dgemm,
    double *relative_error)
{
    size_t i;
    size_t count = (size_t)n * (size_t)n;
    double error2 = 0.0;
    double identity2 = (double)n;

    matrix_multiply(dgemm, exp_a, exp_minus_a, product, n);

    for (i = 0; i < count; ++i) {
        double expected = 0.0;
        double difference;

        if (i % ((size_t)n + 1) == 0)
            expected = 1.0;

        difference = product[i] - expected;
        error2 += difference * difference;
    }

    *relative_error = sqrt(error2 / identity2);

    return isfinite(*relative_error) &&
           *relative_error <= VERIFY_TOLERANCE;
}

/* ============================================================
                              MAIN
   ============================================================ */

int main(void)
{
    const lapack_int n = MATRIX_SIZE;
    const size_t count = (size_t)MATRIX_SIZE * (size_t)MATRIX_SIZE;
    const size_t matrix_bytes = count * sizeof(double);

    void *library = NULL;
    const char *error;

    cblas_dgemm_fn dgemm = NULL;
    lapacke_dlange_fn dlange = NULL;
    lapacke_dgesv_fn dgesv = NULL;

    openblas_set_num_threads_fn set_num_threads = NULL;
    openblas_get_num_threads_fn get_num_threads = NULL;
    openblas_get_parallel_fn get_parallel = NULL;
    openblas_get_config_fn get_config = NULL;

    double *A = NULL;
    double *exp_a = NULL;
    double *exp_minus_a = NULL;
    double *verify_product = NULL;

    pade_workspace workspace;

    int iteration;
    int exit_code = EXIT_FAILURE;

    double total_time = 0.0;
    double min_time = DBL_MAX;
    double max_time = 0.0;

    double relative_error = 0.0;
    double start;
    double elapsed;

    lapack_int info;

    memset(&workspace, 0, sizeof(workspace));

    printf("============================================\n");
    printf(" OpenBLAS Benchmark 03 - Matrix Exponential\n");
    printf("============================================\n");

    printf("Platform:       Cygwin POSIX\n");
    printf("Standard:       ISO C99\n");
    printf("Matrix size:    %d x %d\n", MATRIX_SIZE, MATRIX_SIZE);
    printf("Data type:      double\n");
    printf("Algorithm:      Pade(13), scaling and squaring\n");
    printf("Matrix:         nonsymmetric, deterministic random\n");
    printf("Target norm-1:  %.2f\n", TARGET_MATRIX_NORM1);
    printf("Alignment:      %d bytes\n", ALIGNMENT);
    printf("OpenBLAS threads requested: %d\n", OPENBLAS_THREADS);
    printf("One matrix:     %.2f MiB\n",
           (double)matrix_bytes / (1024.0 * 1024.0));

    /* Load OpenBLAS DLL. */
    library = dlopen(OPENBLAS_LIBRARY, RTLD_NOW);

    if (library == NULL) {
        fprintf(stderr, "dlopen failed: %s\n", dlerror());
        goto cleanup;
    }

    /* Resolve required computational symbols. */
    dlerror();
    *(void **)(&dgemm) = dlsym(library, "cblas_dgemm");
    error = dlerror();

    if (error != NULL || dgemm == NULL) {
        fprintf(stderr, "cblas_dgemm unavailable: %s\n",
                error ? error : "symbol unavailable");
        goto cleanup;
    }

    dlerror();
    *(void **)(&dlange) = dlsym(library, "LAPACKE_dlange");
    error = dlerror();

    if (error != NULL || dlange == NULL) {
        fprintf(stderr, "LAPACKE_dlange unavailable: %s\n",
                error ? error : "symbol unavailable");
        goto cleanup;
    }

    dlerror();
    *(void **)(&dgesv) = dlsym(library, "LAPACKE_dgesv");
    error = dlerror();

    if (error != NULL || dgesv == NULL) {
        fprintf(stderr, "LAPACKE_dgesv unavailable: %s\n",
                error ? error : "symbol unavailable");
        goto cleanup;
    }

    /* Resolve optional OpenBLAS diagnostic and thread functions. */
    dlerror();
    *(void **)(&set_num_threads) =
        dlsym(library, "openblas_set_num_threads");
    (void)dlerror();

    dlerror();
    *(void **)(&get_num_threads) =
        dlsym(library, "openblas_get_num_threads");
    (void)dlerror();

    dlerror();
    *(void **)(&get_parallel) =
        dlsym(library, "openblas_get_parallel");
    (void)dlerror();

    dlerror();
    *(void **)(&get_config) =
        dlsym(library, "openblas_get_config");
    (void)dlerror();

    if (OPENBLAS_THREADS > 0) {
        if (set_num_threads == NULL) {
            fprintf(stderr,
                    "openblas_set_num_threads is unavailable.\n");
            goto cleanup;
        }

        set_num_threads(OPENBLAS_THREADS);
    }

    printf("\nOpenBLAS loaded successfully.\n");

    if (get_num_threads != NULL)
        printf("OpenBLAS threads: %d\n", get_num_threads());

    if (get_parallel != NULL)
        printf("OpenBLAS parallel mode: %d\n", get_parallel());

    if (get_config != NULL)
        printf("OpenBLAS config: %s\n", get_config());

    /* Allocate matrices and workspace. */
    A = allocate_matrix(matrix_bytes);
    exp_a = allocate_matrix(matrix_bytes);
    exp_minus_a = allocate_matrix(matrix_bytes);
    verify_product = allocate_matrix(matrix_bytes);

    if (!A || !exp_a || !exp_minus_a || !verify_product) {
        fprintf(stderr, "Main matrix allocation failed.\n");
        goto cleanup;
    }

    if (!allocate_workspace(&workspace, matrix_bytes, (size_t)n)) {
        fprintf(stderr, "Pade workspace allocation failed.\n");
        goto cleanup;
    }

    /* Initialize deterministic nonsymmetric matrix. */
    printf("\nInitializing matrix...\n");

    if (!initialize_matrix(A, (size_t)n, dlange)) {
        fprintf(stderr, "Matrix initialization failed.\n");
        goto cleanup;
    }

    printf("Matrix initialized. Norm-1 = %.12f\n",
           dlange(LAPACK_COL_MAJOR, '1', n, n, A, n));

    /* Warm-up. */
    printf("\n============================================\n");
    printf(" MATRIX EXPONENTIAL WARM-UP\n");
    printf("============================================\n");
    fflush(stdout);

    info = matrix_exponential_pade13(
        A, exp_a, 1, n, dgemm, dlange, dgesv, &workspace);

    if (info != 0) {
        fprintf(stderr, "Warm-up failed. INFO = %d\n", (int)info);
        goto cleanup;
    }

    printf("Warm-up completed.\n");
    fflush(stdout);

    /* Timed benchmark. */
    printf("\nBenchmark:\n");

    for (iteration = 0; iteration < NUM_ITERATIONS; ++iteration) {
        start = get_time();

        info = matrix_exponential_pade13(
            A, exp_a, 1, n, dgemm, dlange, dgesv, &workspace);

        elapsed = get_time() - start;

        if (info != 0) {
            fprintf(stderr,
                    "Matrix exponential failed. INFO = %d\n",
                    (int)info);
            goto cleanup;
        }

        total_time += elapsed;

        if (elapsed < min_time)
            min_time = elapsed;

        if (elapsed > max_time)
            max_time = elapsed;

        printf("Run %d: %.6f s\n", iteration + 1, elapsed);
    }

    printf("\n============================================\n");
    printf(" PERFORMANCE SUMMARY\n");
    printf("============================================\n");

    printf("Average time: %.6f s\n",
           total_time / (double)NUM_ITERATIONS);
    printf("Minimum time: %.6f s\n", min_time);
    printf("Maximum time: %.6f s\n", max_time);

#if VERIFY_RESULT
    printf("\n============================================\n");
    printf(" NUMERICAL VERIFICATION\n");
    printf("============================================\n");

    info = matrix_exponential_pade13(
        A, exp_minus_a, -1, n, dgemm, dlange, dgesv, &workspace);

    if (info != 0) {
        fprintf(stderr,
                "exp(-A) calculation failed. INFO = %d\n",
                (int)info);
        goto cleanup;
    }

    if (!verify_inverse_exponentials(
            exp_a,
            exp_minus_a,
            verify_product,
            n,
            dgemm,
            &relative_error)) {
        printf("Relative residual: %.12e\n", relative_error);
        printf("Tolerance:          %.12e\n", VERIFY_TOLERANCE);
        fprintf(stderr, "VERIFICATION FAILED.\n");
        goto cleanup;
    }

    printf("Identity check: exp(A) * exp(-A) = I\n");
    printf("Relative residual: %.12e\n", relative_error);
    printf("Tolerance:         %.12e\n", VERIFY_TOLERANCE);
    printf("VERIFICATION PASSED.\n");
#endif

    exit_code = EXIT_SUCCESS;

cleanup:

    free_matrix(A);
    free_matrix(exp_a);
    free_matrix(exp_minus_a);
    free_matrix(verify_product);

    free_workspace(&workspace);

    if (library != NULL)
        dlclose(library);

    printf("\nBenchmark finished.\n");

    return exit_code;
}
