
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <limits.h>

#define SAMPLES 1000000
#define NS 1000000000LL
#define BUCKETS 11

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

static void histogram(clockid_t id, const char *name)
{
    struct timespec res, prev, now;

    uint64_t bins[BUCKETS] = {0};

    uint64_t unchanged = 0;
    uint64_t backwards = 0;
    uint64_t valid = 0;

    int64_t min = INT64_MAX;
    int64_t max = 0;
    uint64_t total = 0;

    printf("\n====================================\n");
    printf("CLOCK HISTOGRAM: %s\n", name);
    printf("====================================\n");

    if (clock_getres(id, &res) != 0 ||
        read_clock(id, &prev) != 0) {
        fprintf(stderr, "Clock unavailable.\n");
        return;
    }

    printf("Resolution : %lld ns\n",
           (long long)to_ns(&res));

    for (int i = 0; i < SAMPLES; ++i) {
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
            else if (delta <= 300)
                ++bins[2];
            else if (delta <= 400)
                ++bins[3];
            else if (delta <= 500)
                ++bins[4];
            else if (delta <= 1000)
                ++bins[5];
            else if (delta <= 2000)
                ++bins[6];
            else if (delta <= 5000)
                ++bins[7];
            else if (delta <= 10000)
                ++bins[8];
            else if (delta <= 50000)
                ++bins[9];
            else
                ++bins[10];
        }

        prev = now;
    }

    printf("\n--- SUMMARY ---\n");
    printf("Samples    : %d\n", SAMPLES);
    printf("Valid      : %llu\n", (unsigned long long)valid);
    printf("Unchanged  : %llu\n", (unsigned long long)unchanged);
    printf("Backwards  : %llu\n", (unsigned long long)backwards);

    printf("Minimum    : %lld ns\n",
           (long long)(valid ? min : 0));
    printf("Maximum    : %lld ns\n",
           (long long)max);
    printf("Mean       : %llu ns\n",
           (unsigned long long)(valid ? total / valid : 0));

    printf("\n--- HISTOGRAM ---\n");

    const char *labels[BUCKETS] = {
        "  1-100 ns",
        "101-200 ns",
        "201-300 ns",
        "301-400 ns",
        "401-500 ns",
        "501-1us  ",
        "1-2 us   ",
        "2-5 us   ",
        "5-10 us  ",
        "10-50 us ",
        ">50 us   "
    };

    for (int i = 0; i < BUCKETS; ++i) {
        double pct = valid
            ? 100.0 * (double)bins[i] / (double)valid
            : 0.0;

        printf("%-12s : %10llu (%6.2f%%)\n",
               labels[i],
               (unsigned long long)bins[i],
               pct);
    }

    printf("\nMonotonic  : %s\n",
           backwards == 0 ? "YES" : "NO");
}

int main(void)
{
    printf("POSIX CLOCK HISTOGRAM TEST\n");
    printf("C99 / POSIX.1-2008\n");
    printf("Samples: %d\n", SAMPLES);

    histogram(CLOCK_REALTIME, "CLOCK_REALTIME");
    histogram(CLOCK_MONOTONIC, "CLOCK_MONOTONIC");

    return 0;
}
