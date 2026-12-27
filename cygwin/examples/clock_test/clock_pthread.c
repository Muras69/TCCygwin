
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include <pthread.h>
#include <errno.h>
#include <string.h>

#define SAMPLES 200000
#define MAX_THREADS 8

typedef struct {
    int id;
    int count;
    int64_t *results;
    int errors;
} worker_data;

static int64_t to_ns(const struct timespec *t)
{
    return (int64_t)t->tv_sec * 1000000000LL
         + (int64_t)t->tv_nsec;
}

static int64_t clock_read(clockid_t id)
{
    struct timespec t;

    if (clock_gettime(id, &t) != 0)
        return -1;

    return to_ns(&t);
}

static int compare_i64(const void *a, const void *b)
{
    int64_t x = *(const int64_t *)a;
    int64_t y = *(const int64_t *)b;

    return (x > y) - (x < y);
}

static void statistics(int64_t *v, int n)
{
    int i;
    int64_t sum = 0;

    qsort(v, (size_t)n, sizeof(*v), compare_i64);

    for (i = 0; i < n; ++i)
        sum += v[i];

    printf("Min    : %lld ns\n", (long long)v[0]);
    printf("P50    : %lld ns\n",
           (long long)v[n * 50 / 100]);
    printf("P90    : %lld ns\n",
           (long long)v[n * 90 / 100]);
    printf("P99    : %lld ns\n",
           (long long)v[n * 99 / 100]);
    printf("P99.9  : %lld ns\n",
           (long long)v[n * 999 / 1000]);
    printf("Max    : %lld ns\n",
           (long long)v[n - 1]);
    printf("Mean   : %lld ns\n",
           (long long)(sum / n));
}

static void *worker(void *arg)
{
    worker_data *w = (worker_data *)arg;
    int i;

    for (i = 0; i < w->count; ++i) {
        int64_t a = clock_read(CLOCK_MONOTONIC);
        int64_t b = clock_read(CLOCK_MONOTONIC);

        if (a < 0 || b < 0 || b < a) {
            w->errors++;
            w->results[i] = 0;
        } else {
            w->results[i] = b - a;
        }
    }

    return NULL;
}

static void single_test(clockid_t id, const char *name)
{
    int i;
    int valid = 0;
    int64_t *values;

    values = (int64_t *)malloc(
        sizeof(int64_t) * SAMPLES);

    if (values == NULL) {
        perror("malloc");
        return;
    }

    for (i = 0; i < SAMPLES; ++i) {
        int64_t a = clock_read(id);
        int64_t b = clock_read(id);

        if (a < 0 || b < a)
            continue;

        values[valid++] = b - a;
    }

    printf("\n=== %s ===\n", name);
    printf("Samples: %d\n", valid);

    if (valid > 0)
        statistics(values, valid);

    free(values);
}

static void thread_test(int count)
{
    pthread_t threads[MAX_THREADS];
    worker_data data[MAX_THREADS];
    int i;

    printf("\n=== THREAD TEST: %d ===\n", count);

    for (i = 0; i < count; ++i) {
        data[i].id = i;
        data[i].count = SAMPLES / count;
        data[i].errors = 0;

        data[i].results = (int64_t *)malloc(
            sizeof(int64_t) * data[i].count);

        if (data[i].results == NULL) {
            perror("malloc");
            return;
        }

        if (pthread_create(&threads[i], NULL,
                           worker, &data[i]) != 0) {
            fprintf(stderr, "pthread_create failed\n");
            return;
        }
    }

    for (i = 0; i < count; ++i) {
        pthread_join(threads[i], NULL);

        printf("Worker %d errors: %d\n",
               i, data[i].errors);

        free(data[i].results);
    }
}

int main(void)
{
    struct timespec res;

    printf("POSIX CLOCK LATENCY & CONSISTENCY\n");
    printf("TCCygwin / C99 / POSIX.1-2008\n");
    printf("Samples: %d\n", SAMPLES);

    if (clock_getres(CLOCK_MONOTONIC, &res) != 0) {
        perror("clock_getres");
        return 1;
    }

    printf("Resolution: %ld ns\n\n", res.tv_nsec);

    single_test(CLOCK_MONOTONIC,
                "CLOCK_MONOTONIC");

    single_test(CLOCK_REALTIME,
                "CLOCK_REALTIME");

    thread_test(1);
    thread_test(2);
    thread_test(4);
    thread_test(8);

    printf("\nTEST COMPLETED\n");

    return 0;
}
