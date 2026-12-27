
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <limits.h>

#define SAMPLES 200000
#define NS 1000000000LL

static int64_t to_ns(const struct timespec *t)
{
    return (int64_t)t->tv_sec * NS + t->tv_nsec;
}

static int compare_i64(const void *a, const void *b)
{
    int64_t x = *(const int64_t *)a;
    int64_t y = *(const int64_t *)b;

    return (x > y) - (x < y);
}

static int read_clock(clockid_t id, struct timespec *ts)
{
    if (clock_gettime(id, ts) == 0)
        return 0;

    fprintf(stderr, "clock_gettime: %s\n", strerror(errno));
    return -1;
}

static int64_t percentile(const int64_t *data, size_t count,
                          unsigned percent)
{
    size_t index = ((count - 1) * percent) / 100;
    return data[index];
}

static void test_precision(clockid_t id, const char *name)
{
    struct timespec res, prev, now;

    int64_t *steps = malloc(SAMPLES * sizeof(*steps));

    if (!steps) {
        perror("malloc");
        return;
    }

    size_t valid = 0;
    unsigned long unchanged = 0;
    unsigned long backwards = 0;

    int64_t min = INT64_MAX;
    int64_t max = 0;
    int64_t total = 0;

    printf("\n====================================\n");
    printf("CLOCK PRECISION: %s\n", name);
    printf("====================================\n");

    if (clock_getres(id, &res) != 0 ||
        read_clock(id, &prev) != 0) {
        free(steps);
        return;
    }

    printf("Resolution : %lld ns\n", (long long)to_ns(&res));

    for (int i = 0; i < SAMPLES; ++i) {
        if (read_clock(id, &now) != 0) {
            free(steps);
            return;
        }

        int64_t delta = to_ns(&now) - to_ns(&prev);

        if (delta < 0) {
            ++backwards;
        } else if (delta == 0) {
            ++unchanged;
        } else {
            steps[valid++] = delta;
            total += delta;

            if (delta < min)
                min = delta;

            if (delta > max)
                max = delta;
        }

        prev = now;
    }

    if (valid == 0) {
        printf("No valid samples.\n");
        free(steps);
        return;
    }

    qsort(steps, valid, sizeof(*steps), compare_i64);

    printf("Samples    : %d\n", SAMPLES);
    printf("Valid      : %zu\n", valid);
    printf("Unchanged  : %lu\n", unchanged);
    printf("Backwards  : %lu\n", backwards);

    printf("\n--- STEP STATISTICS ---\n");
    printf("Minimum    : %lld ns\n", (long long)min);
    printf("Maximum    : %lld ns\n", (long long)max);
    printf("Mean       : %lld ns\n",
           (long long)(total / valid));

    printf("\n--- PERCENTILES ---\n");
    printf("P50        : %lld ns\n", (long long)percentile(steps, valid, 50));
    printf("P90        : %lld ns\n", (long long)percentile(steps, valid, 90));
    printf("P95        : %lld ns\n", (long long)percentile(steps, valid, 95));
    printf("P99        : %lld ns\n", (long long)percentile(steps, valid, 99));

    printf("P99.9      : %lld ns\n",
           (long long)steps[((valid - 1) * 999) / 1000]);

    printf("\n--- JITTER ---\n");
    printf("P99-P50    : %lld ns\n",
           (long long)(percentile(steps, valid, 99) -
                       percentile(steps, valid, 50)));

    printf("Monotonic  : %s\n",
           backwards == 0 ? "YES" : "NO");

    free(steps);
}

int main(void)
{
    printf("POSIX CLOCK PRECISION TEST\n");
    printf("C99 / POSIX.1-2008\n");
    printf("Samples: %d\n", SAMPLES);

    test_precision(CLOCK_REALTIME, "CLOCK_REALTIME");
    test_precision(CLOCK_MONOTONIC, "CLOCK_MONOTONIC");

#ifdef CLOCK_MONOTONIC_RAW
    test_precision(CLOCK_MONOTONIC_RAW, "CLOCK_MONOTONIC_RAW");
#endif

    return 0;
}
