
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>
#include <pthread.h>
#include <time.h>
#include <errno.h>

#define MAX_THREADS 16
#define SAMPLES 100000

typedef struct {
    int id;
    clockid_t clock_id;
    uint64_t *latency;
    uint64_t valid;
    uint64_t unchanged;
    uint64_t backwards;
    uint64_t errors;
    uint64_t min;
    uint64_t max;
    uint64_t sum;
    int64_t first_error;
} Worker;

static uint64_t storage[MAX_THREADS][SAMPLES];

static pthread_mutex_t gate_mutex = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t gate_cond = PTHREAD_COND_INITIALIZER;

static int ready_count;
static int expected_count;
static int start_flag;

static int64_t ns_time(const struct timespec *t)
{
    return (int64_t)t->tv_sec * 1000000000LL
         + (int64_t)t->tv_nsec;
}

static int compare_u64(const void *a, const void *b)
{
    uint64_t x = *(const uint64_t *)a;
    uint64_t y = *(const uint64_t *)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

static uint64_t percentile(uint64_t *data,
                           uint64_t count,
                           unsigned p)
{
    uint64_t index;

    if (!count) return 0;

    index = ((count - 1) * p) / 1000;

    if (index >= count)
        index = count - 1;

    return data[index];
}

static void *worker_main(void *arg)
{
    Worker *w = (Worker *)arg;
    struct timespec previous, current;
    int64_t delta;
    uint64_t i;

    pthread_mutex_lock(&gate_mutex);

    ready_count++;

    pthread_cond_broadcast(&gate_cond);

    while (!start_flag)
        pthread_cond_wait(&gate_cond, &gate_mutex);

    pthread_mutex_unlock(&gate_mutex);

    if (clock_gettime(w->clock_id, &previous) != 0) {
        w->errors++;
        w->first_error = errno;
        return NULL;
    }

    for (i = 0; i < SAMPLES; i++) {

        if (clock_gettime(w->clock_id, &current) != 0) {
            w->errors++;
            w->first_error = errno;
            continue;
        }

        delta = ns_time(&current) - ns_time(&previous);

        previous = current;

        if (delta < 0) {
            w->backwards++;
            continue;
        }

        if (delta == 0) {
            w->unchanged++;
        }

        w->latency[w->valid++] = (uint64_t)delta;

        w->sum += (uint64_t)delta;

        if (w->valid == 1 || (uint64_t)delta < w->min)
            w->min = (uint64_t)delta;

        if ((uint64_t)delta > w->max)
            w->max = (uint64_t)delta;
    }

    return NULL;
}

static void run_test(clockid_t clock_id,
                     const char *clock_name,
                     int thread_count)
{
    pthread_t threads[MAX_THREADS];
    Worker workers[MAX_THREADS];

    struct timespec start, finish;

    int i;
    int created = 0;
    int rc;

    uint64_t total_valid = 0;
    uint64_t total_unchanged = 0;
    uint64_t total_errors = 0;
    uint64_t total_backwards = 0;

    uint64_t elapsed;

    ready_count = 0;
    expected_count = thread_count;
    start_flag = 0;

    printf("\n========================================\n");
    printf("%s - %d THREADS\n", clock_name, thread_count);
    printf("========================================\n");

    for (i = 0; i < thread_count; i++) {

        workers[i].id = i;
        workers[i].clock_id = clock_id;
        workers[i].latency = storage[i];

        workers[i].valid = 0;
        workers[i].unchanged = 0;
        workers[i].backwards = 0;
        workers[i].errors = 0;
        workers[i].min = 0;
        workers[i].max = 0;
        workers[i].sum = 0;
        workers[i].first_error = 0;

        rc = pthread_create(&threads[i], NULL,
                            worker_main, &workers[i]);

        if (rc != 0) {
            printf("pthread_create error: %d\n", rc);
            break;
        }

        created++;
    }

    if (created == 0)
        return;

    pthread_mutex_lock(&gate_mutex);

    while (ready_count < created)
        pthread_cond_wait(&gate_cond, &gate_mutex);

    clock_gettime(CLOCK_MONOTONIC, &start);

    start_flag = 1;
    pthread_cond_broadcast(&gate_cond);

    pthread_mutex_unlock(&gate_mutex);

    for (i = 0; i < created; i++)
        pthread_join(threads[i], NULL);

    clock_gettime(CLOCK_MONOTONIC, &finish);

    elapsed = (uint64_t)(ns_time(&finish) - ns_time(&start));

    printf("Samples/thread : %d\n", SAMPLES);
    printf("Elapsed        : %" PRIu64 " ns\n", elapsed);
    printf("Elapsed        : %" PRIu64 " ms\n", elapsed / 1000000);

    printf("\n");
    printf("THREAD | VALID | UNCHANGED | P50 | P90 | P99 | P99.9 | MAX\n");
    printf("------------------------------------------------------------\n");

    for (i = 0; i < created; i++) {

        Worker *w = &workers[i];

        if (w->valid > 0) {

            qsort(w->latency, (size_t)w->valid,
                  sizeof(uint64_t), compare_u64);

            printf("%6d | %5" PRIu64 " | %9" PRIu64
                   " | %" PRIu64 " | %" PRIu64
                   " | %" PRIu64 " | %" PRIu64
                   " | %" PRIu64 "\n",
                   w->id,
                   w->valid,
                   w->unchanged,
                   percentile(w->latency, w->valid, 50),
                   percentile(w->latency, w->valid, 90),
                   percentile(w->latency, w->valid, 99),
                   percentile(w->latency, w->valid, 999) ,
                   w->max);

            printf("       MIN: %" PRIu64
                   " ns | MEAN: %" PRIu64 " ns\n",
                   w->min, w->sum / w->valid);
        } else {
            printf("%6d | NO VALID SAMPLES\n", i);
        }

        total_valid += w->valid;
        total_unchanged += w->unchanged;
        total_errors += w->errors;
        total_backwards += w->backwards;
    }

    printf("\n--- AGGREGATE ---\n");
    printf("Total samples : %" PRIu64 "\n",
           (uint64_t)created * SAMPLES);
    printf("Valid         : %" PRIu64 "\n", total_valid);
    printf("Unchanged     : %" PRIu64 "\n", total_unchanged);
    printf("Backwards     : %" PRIu64 "\n", total_backwards);
    printf("Errors        : %" PRIu64 "\n", total_errors);
}

int main(void)
{
    int thread_counts[] = {1, 2, 4, 8, 12, 16};
    int i;

    printf("POSIX CLOCK CONTENTION V2\n");
    printf("PER-THREAD LATENCY ANALYSIS\n");
    printf("TCCygwin / C99 / POSIX.1-2008\n");
    printf("Samples per thread: %d\n", SAMPLES);

    printf("\nCLOCK RESOLUTION:\n");

    {
        struct timespec res;

        if (clock_getres(CLOCK_MONOTONIC, &res) == 0)
            printf("MONOTONIC : %ld ns\n",
                   (long)res.tv_nsec);

        if (clock_getres(CLOCK_REALTIME, &res) == 0)
            printf("REALTIME  : %ld ns\n",
                   (long)res.tv_nsec);
    }

    for (i = 0; i < 6; i++) {

        run_test(CLOCK_MONOTONIC,
                 "CLOCK_MONOTONIC",
                 thread_counts[i]);

        run_test(CLOCK_REALTIME,
                 "CLOCK_REALTIME",
                 thread_counts[i]);
    }

    pthread_cond_destroy(&gate_cond);
    pthread_mutex_destroy(&gate_mutex);

    printf("\nALL TESTS COMPLETED\n");

    return 0;
}
