
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <limits.h>

#define SERIES 10
#define SAMPLES 1000000
#define NS 1000000000LL
#define BINS 7

static volatile uint64_t cpu_sink;

static int64_t to_ns(const struct timespec *t)
{
    return (int64_t)t->tv_sec * NS + t->tv_nsec;
}

static int read_clock(clockid_t id, struct timespec *ts)
{
    if (clock_gettime(id, ts) == 0)
        return 0;

    fprintf(stderr, "clock_gettime: %s\n", strerror(errno));
    return -1;
}

static void cpu_work(void)
{
    uint64_t x = cpu_sink + 1;

    for (unsigned i = 0; i < 1000; ++i)
        x = x * 1664525u + 1013904223u;

    cpu_sink = x;
}

static void run_series(clockid_t id, const char *name,
                       int stress)
{
    struct timespec prev, now;

    uint64_t bins[BINS] = {0};
    uint64_t unchanged = 0;
    uint64_t backwards = 0;
    uint64_t valid = 0;

    int64_t min = INT64_MAX;
    int64_t max = 0;
    uint64_t total = 0;

    if (read_clock(id, &prev) != 0)
        return;

    for (int i = 0; i < SAMPLES; ++i) {
        if (stress)
            cpu_work();

        if (read_clock(id, &now) != 0)
            return;

        int64_t delta = to_ns(&now) - to_ns(&prev);

        if (delta < 0) {
            ++backwards;
        } else if (delta == 0) {
            ++unchanged;
        } else {
            ++valid;
            total += (uint64_t)delta;

            if (delta < min)
                min = delta;

            if (delta > max)
                max = delta;

            if (delta <= 100)
                ++bins[0];
            else if (delta <= 200)
                ++bins[1];
            else if (delta <= 500)
                ++bins[2];
            else if (delta <= 1000)
                ++bins[3];
            else if (delta <= 5000)
                ++bins[4];
            else if (delta <= 50000)
                ++bins[5];
            else
                ++bins[6];
        }

        prev = now;
    }

    printf("\n%s | %s\n",
           name, stress ? "CPU STRESS" : "NORMAL");

    printf("Valid      : %llu\n", (unsigned long long)valid);
    printf("Unchanged  : %llu\n", (unsigned long long)unchanged);
    printf("Backwards  : %llu\n", (unsigned long long)backwards);

    printf("Min        : %lld ns\n",
           (long long)(valid ? min : 0));
    printf("Max        : %lld ns\n", (long long)max);
    printf("Mean       : %llu ns\n",
           (unsigned long long)(valid ? total / valid : 0));

    printf("1-100 ns   : %llu\n", (unsigned long long)bins[0]);
    printf("101-200 ns : %llu\n", (unsigned long long)bins[1]);
    printf("201-500 ns : %llu\n", (unsigned long long)bins[2]);
    printf("501-1us    : %llu\n", (unsigned long long)bins[3]);
    printf("1-5 us     : %llu\n", (unsigned long long)bins[4]);
    printf("5-50 us    : %llu\n", (unsigned long long)bins[5]);
    printf(">50 us     : %llu\n", (unsigned long long)bins[6]);
}

static void test_clock(clockid_t id, const char *name)
{
    struct timespec res;

    if (clock_getres(id, &res) != 0) {
        fprintf(stderr, "%s unavailable: %s\n",
                name, strerror(errno));
        return;
    }

    printf("\n====================================\n");
    printf("CLOCK: %s | Resolution: %lld ns\n",
           name, (long long)to_ns(&res));
    printf("====================================\n");

    for (int i = 0; i < SERIES; ++i) {
        run_series(id, name, 0);
        run_series(id, name, 1);
    }
}

int main(void)
{
    printf("POSIX CLOCK STRESS TEST\n");
    printf("C99 / POSIX.1-2008\n");
    printf("Series : %d\n", SERIES);
    printf("Samples per series : %d\n", SAMPLES);

    test_clock(CLOCK_REALTIME, "CLOCK_REALTIME");
    test_clock(CLOCK_MONOTONIC, "CLOCK_MONOTONIC");

    printf("\nCPU checksum: %llu\n",
           (unsigned long long)cpu_sink);

    return 0;
}
