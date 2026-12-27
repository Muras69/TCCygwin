
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include <pthread.h>
#include <errno.h>
#include <string.h>

#define MAX_THREADS 16
#define SAMPLES 500000

typedef struct {
    uint64_t *values;
    uint64_t unchanged;
    uint64_t backwards;
    uint64_t errors;
    uint64_t checksum;
    int clock_id;
    int ready;
    pthread_mutex_t *mutex;
    pthread_cond_t *cond;
    int *start;
} worker_data;

static uint64_t to_ns(struct timespec t)
{
    return (uint64_t)t.tv_sec * 1000000000ULL +
           (uint64_t)t.tv_nsec;
}

static int compare_u64(const void *a, const void *b)
{
    uint64_t x = *(const uint64_t *)a;
    uint64_t y = *(const uint64_t *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

static void *worker(void *arg)
{
    worker_data *d = (worker_data *)arg;
    struct timespec a, b;
    uint64_t previous, current;
    int i;

    pthread_mutex_lock(d->mutex);
    d->ready++;
    pthread_cond_broadcast(d->cond);

    while (!*d->start)
        pthread_cond_wait(d->cond, d->mutex);

    pthread_mutex_unlock(d->mutex);

    if (clock_gettime(d->clock_id, &a) != 0) {
        d->errors++;
        return NULL;
    }

    previous = to_ns(a);

    for (i = 0; i < SAMPLES; i++) {

        if (clock_gettime(d->clock_id, &b) != 0) {
            d->errors++;
            continue;
        }

        current = to_ns(b);

        if (current < previous) {
            d->backwards++;
            d->values[i] = 0;
        } else if (current == previous) {
            d->unchanged++;
            d->values[i] = 0;
        } else {
            d->values[i] = current - previous;
        }

        d->checksum += current;
        previous = current;
    }

    return NULL;
}

static void print_stats(worker_data *d, int threads)
{
    uint64_t total = 0;
    uint64_t valid = 0;
    uint64_t max = 0;
    uint64_t min = UINT64_MAX;
    uint64_t p50, p90, p99, p999;
    int i;
    uint64_t *all;

    all = (uint64_t *)malloc(
        sizeof(uint64_t) * (size_t)threads * SAMPLES
    );

    if (!all) {
        printf("Memory allocation failed\n");
        return;
    }

    for (i = 0; i < threads * SAMPLES; i++) {
        uint64_t v = 0;
        int t = i / SAMPLES;
        int n = i % SAMPLES;

        v = d[t].values[n];

        if (v > 0) {
            all[valid++] = v;
            total += v;

            if (v < min) min = v;
            if (v > max) max = v;
        }
    }

    if (!valid) {
        printf("No valid samples\n");
        free(all);
        return;
    }

    qsort(all, (size_t)valid, sizeof(uint64_t), compare_u64);

    p50  = all[(valid - 1) * 500 / 1000];
    p90  = all[(valid - 1) * 900 / 1000];
    p99  = all[(valid - 1) * 990 / 1000];
    p999 = all[(valid - 1) * 999 / 1000];

    printf("Valid samples : %llu\n",
           (unsigned long long)valid);
    printf("Unchanged     : ");
    {
        uint64_t u = 0;
        uint64_t b = 0;
        uint64_t e = 0;

        for (i = 0; i < threads; i++) {
            u += d[i].unchanged;
            b += d[i].backwards;
            e += d[i].errors;
        }

        printf("%llu\n", (unsigned long long)u);
        printf("Backwards     : %llu\n",
               (unsigned long long)b);
        printf("Errors        : %llu\n",
               (unsigned long long)e);
    }

    printf("Min           : %llu ns\n",
           (unsigned long long)min);
    printf("P50           : %llu ns\n",
           (unsigned long long)p50);
    printf("P90           : %llu ns\n",
           (unsigned long long)p90);
    printf("P99           : %llu ns\n",
           (unsigned long long)p99);
    printf("P99.9         : %llu ns\n",
           (unsigned long long)p999);
    printf("Max           : %llu ns\n",
           (unsigned long long)max);
    printf("Mean          : %llu ns\n",
           (unsigned long long)(total / valid));

    free(all);
}

static void run_test(int threads, int clock_id,
                     const char *name)
{
    pthread_t tid[MAX_THREADS];
    worker_data data[MAX_THREADS];
    pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
    pthread_cond_t cond = PTHREAD_COND_INITIALIZER;

    int start = 0;
    int i;
    int created = 0;
    struct timespec begin, end;

    printf("\n====================================\n");
    printf("%s - %d THREADS\n", name, threads);
    printf("====================================\n");

    memset(data, 0, sizeof(data));

    for (i = 0; i < threads; i++) {
        data[i].values = (uint64_t *)calloc(
            SAMPLES, sizeof(uint64_t)
        );

        if (!data[i].values) {
            printf("Allocation failed\n");
            break;
        }

        data[i].clock_id = clock_id;
        data[i].mutex = &mutex;
        data[i].cond = &cond;
        data[i].start = &start;

        if (pthread_create(&tid[i], NULL,
                           worker, &data[i]) != 0) {
            printf("pthread_create failed at thread %d\n", i);
            break;
        }

        created++;
    }

    if (created != threads) {
        pthread_mutex_lock(&mutex);
        start = 1;
        pthread_cond_broadcast(&cond);
        pthread_mutex_unlock(&mutex);

        for (i = 0; i < created; i++)
            pthread_join(tid[i], NULL);

        for (i = 0; i < threads; i++)
            free(data[i].values);

        pthread_cond_destroy(&cond);
        pthread_mutex_destroy(&mutex);
        return;
    }

    pthread_mutex_lock(&mutex);

    while (data[0].ready < 0) {
        pthread_cond_wait(&cond, &mutex);
    }

    while (1) {
        int ready = 1;

        for (i = 0; i < threads; i++) {
            if (data[i].ready == 0)
                ready = 0;
        }

        if (ready)
            break;

        pthread_cond_wait(&cond, &mutex);
    }

    clock_gettime(CLOCK_MONOTONIC, &begin);
    start = 1;
    pthread_cond_broadcast(&cond);
    pthread_mutex_unlock(&mutex);

    for (i = 0; i < threads; i++)
        pthread_join(tid[i], NULL);

    clock_gettime(CLOCK_MONOTONIC, &end);

    printf("Samples/thread: %d\n", SAMPLES);
    printf("Total samples : %d\n", threads * SAMPLES);

    printf("Elapsed       : %llu ms\n",
        (unsigned long long)
        ((to_ns(end) - to_ns(begin)) / 1000000ULL));

    print_stats(data, threads);

    for (i = 0; i < threads; i++) {
        free(data[i].values);
    }

    pthread_cond_destroy(&cond);
    pthread_mutex_destroy(&mutex);
}

int main(void)
{
    int counts[] = {1, 2, 4, 8, 12, 16};
    int i;

    printf("POSIX CLOCK MULTITHREAD CONTENTION\n");
    printf("TCCygwin / C99 / POSIX.1-2008\n");
    printf("Samples per thread: %d\n", SAMPLES);

    for (i = 0; i < 6; i++) {
        run_test(counts[i], CLOCK_MONOTONIC,
                 "CLOCK_MONOTONIC");

        run_test(counts[i], CLOCK_REALTIME,
                 "CLOCK_REALTIME");
    }

    printf("\nALL TESTS COMPLETED\n");
    return 0;
}
