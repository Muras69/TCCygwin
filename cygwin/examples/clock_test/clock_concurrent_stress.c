
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <signal.h>
#include <errno.h>
#include <string.h>
#include <limits.h>

#define SAMPLES 1000000
#define NS 1000000000LL
#define BINS 8

static volatile uint64_t cpu_sink;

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

static int read_clock(struct timespec *ts)
{
    if (clock_gettime(CLOCK_MONOTONIC, ts) == 0)
        return 0;

    fprintf(stderr, "clock_gettime: %s\n", strerror(errno));
    return -1;
}

static void cpu_worker(void)
{
    uint64_t x = 1;

    for (;;) {
        for (unsigned i = 0; i < 10000; ++i)
            x = x * UINT64_C(6364136223846793005) + 1;

        cpu_sink = x;
    }
}

static void measure(const char *mode)
{
    struct timespec prev, now;
    int64_t *steps = malloc(SAMPLES * sizeof(*steps));

    if (!steps) {
        perror("malloc");
        return;
    }

    uint64_t unchanged = 0;
    uint64_t backwards = 0;
    size_t valid = 0;

    int64_t max = 0;
    int64_t min = INT64_MAX;

    uint64_t bins[BINS] = {0};

    if (read_clock(&prev) != 0) {
        free(steps);
        return;
    }

    for (int i = 0; i < SAMPLES; ++i) {
        if (read_clock(&now) != 0) {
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

            if (delta < min) min = delta;
            if (delta > max) max = delta;

            if (delta <= 100) ++bins[0];
            else if (delta <= 200) ++bins[1];
            else if (delta <= 500) ++bins[2];
            else if (delta <= 1000) ++bins[3];
            else if (delta <= 2000) ++bins[4];
            else if (delta <= 5000) ++bins[5];
            else if (delta <= 50000) ++bins[6];
            else ++bins[7];
        }

        prev = now;
    }

    qsort(steps, valid, sizeof(*steps), compare_i64);

    printf("\n=== %s ===\n", mode);
    printf("Samples   : %d\n", SAMPLES);
    printf("Valid     : %zu\n", valid);
    printf("Unchanged : %llu\n", (unsigned long long)unchanged);
    printf("Backwards : %llu\n", (unsigned long long)backwards);

    if (valid) {
        printf("Min       : %lld ns\n", (long long)min);
        printf("Max       : %lld ns\n", (long long)max);

        printf("P50       : %lld ns\n",
               (long long)steps[(valid - 1) * 50 / 100]);

        printf("P90       : %lld ns\n",
               (long long)steps[(valid - 1) * 90 / 100]);

        printf("P99       : %lld ns\n",
               (long long)steps[(valid - 1) * 99 / 100]);

        printf("P99.9     : %lld ns\n",
               (long long)steps[(valid - 1) * 999 / 1000]);
    }

    const char *labels[BINS] = {
        "1-100 ns", "101-200 ns", "201-500 ns",
        "501-1000 ns", "1-2 us", "2-5 us",
        "5-50 us", ">50 us"
    };

    printf("\n--- HISTOGRAM ---\n");

    for (int i = 0; i < BINS; ++i)
        printf("%-12s : %llu\n",
               labels[i], (unsigned long long)bins[i]);

    printf("Monotonic : %s\n",
           backwards == 0 ? "YES" : "NO");

    free(steps);
}

int main(void)
{
    pid_t child;
    int status;

    printf("POSIX CONCURRENT CLOCK STRESS\n");
    printf("C99 / POSIX.1-2008\n");

    printf("\n--- BASELINE ---\n");
    measure("CLOCK MONOTONIC / NO STRESS");

    child = fork();

    if (child < 0) {
        perror("fork");
        return 1;
    }

    if (child == 0) {
        cpu_worker();
        _exit(0);
    }

    /* Give the worker time to start. */
    {
        struct timespec delay = { 1, 0 };
        while (nanosleep(&delay, &delay) != 0 && errno == EINTR)
            ;
    }

    measure("CLOCK MONOTONIC / CONCURRENT CPU STRESS");

    if (kill(child, SIGTERM) != 0)
        perror("kill");

    while (waitpid(child, &status, 0) < 0) {
        if (errno != EINTR) {
            perror("waitpid");
            return 1;
        }
    }

    printf("\nCPU worker terminated.\n");

    return 0;
}
