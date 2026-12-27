
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <time.h>
#include <stdint.h>
#include <errno.h>
#include <string.h>
#include <unistd.h>

#define NS_PER_SEC 1000000000LL
#define TEST_ITERATIONS 100000
#define OVERHEAD_ITERATIONS 100000

static int64_t to_ns(const struct timespec *t)
{
    return (int64_t)t->tv_sec * NS_PER_SEC + t->tv_nsec;
}

static int read_clock(clockid_t id, struct timespec *ts)
{
    if (clock_gettime(id, ts) == 0)
        return 0;

    fprintf(stderr, "clock_gettime: %s\n", strerror(errno));
    return -1;
}

static void test_clock(const char *name, clockid_t id)
{
    struct timespec res, prev, now;
    int64_t min_step = INT64_MAX;
    int64_t max_step = 0;
    int64_t total = 0;
    unsigned long backwards = 0;
    unsigned long unchanged = 0;

    printf("\n=== %s ===\n", name);

    if (clock_getres(id, &res) != 0) {
        printf("NOT SUPPORTED: %s\n", strerror(errno));
        return;
    }

    printf("Resolution : %lld ns\n",
           (long long)to_ns(&res));

    if (read_clock(id, &prev) != 0)
        return;

    printf("Initial    : %lld.%09ld\n",
           (long long)prev.tv_sec, prev.tv_nsec);

    for (int i = 0; i < TEST_ITERATIONS; ++i) {
        if (read_clock(id, &now) != 0)
            return;

        int64_t delta = to_ns(&now) - to_ns(&prev);

        if (delta < 0)
            ++backwards;
        else if (delta == 0)
            ++unchanged;
        else {
            if (delta < min_step)
                min_step = delta;

            if (delta > max_step)
                max_step = delta;

            total += delta;
        }

        prev = now;
    }

    printf("Iterations : %d\n", TEST_ITERATIONS);
    printf("Min step   : %lld ns\n",
           (long long)(min_step == INT64_MAX ? 0 : min_step));
    printf("Max step   : %lld ns\n", (long long)max_step);
    printf("Avg step   : %lld ns\n",
           (long long)(total / (TEST_ITERATIONS - backwards - unchanged)));
    printf("Unchanged  : %lu\n", unchanged);
    printf("Backwards  : %lu\n", backwards);
    printf("Monotonic  : %s\n",
           backwards == 0 ? "YES" : "NO");
}

static void test_overhead(clockid_t id, const char *name)
{
    struct timespec a, b;
    int64_t delta;
    int64_t min = INT64_MAX;
    int64_t max = 0;
    int64_t total = 0;

    unsigned long valid = 0;

    for (int i = 0; i < OVERHEAD_ITERATIONS; ++i) {
        if (clock_gettime(id, &a) != 0 ||
            clock_gettime(id, &b) != 0)
            return;

        delta = to_ns(&b) - to_ns(&a);

        if (delta < 0)
            continue;

        if (delta < min)
            min = delta;

        if (delta > max)
            max = delta;

        total += delta;
        ++valid;
    }

    printf("\n=== CLOCK OVERHEAD: %s ===\n", name);
    printf("Samples : %lu\n", valid);
    printf("Min     : %lld ns\n", (long long)min);
    printf("Max     : %lld ns\n", (long long)max);
    printf("Average : %lld ns\n",
           (long long)(valid ? total / valid : 0));
}

static void test_sleep(clockid_t id, const char *name)
{
    static const long delays[] = {
        1000000L, 5000000L, 10000000L,
        50000000L, 100000000L
    };

    printf("\n=== SLEEP ACCURACY: %s ===\n", name);

    for (size_t i = 0; i < sizeof(delays) / sizeof(delays[0]); ++i) {
        struct timespec req, start, end;

        req.tv_sec = 0;
        req.tv_nsec = delays[i];

        if (clock_gettime(id, &start) != 0)
            return;

        while (nanosleep(&req, &req) != 0) {
            if (errno != EINTR) {
                fprintf(stderr, "nanosleep: %s\n", strerror(errno));
                return;
            }
        }

        if (clock_gettime(id, &end) != 0)
            return;

        int64_t elapsed = to_ns(&end) - to_ns(&start);

        printf("Requested: %9ld ns | Actual: %9lld ns | Error: %9lld ns\n",
               delays[i],
               (long long)elapsed,
               (long long)(elapsed - delays[i]));
    }
}

int main(void)
{
    printf("POSIX CLOCK DIAGNOSTIC (C99)\n");
    printf("============================\n");

    printf("sizeof(time_t)       : %zu\n", sizeof(time_t));
    printf("sizeof(timespec)     : %zu\n", sizeof(struct timespec));
    printf("sizeof(tv_nsec)      : %zu\n",
           sizeof(((struct timespec *)0)->tv_nsec));

    test_clock("CLOCK_REALTIME", CLOCK_REALTIME);
    test_clock("CLOCK_MONOTONIC", CLOCK_MONOTONIC);

#ifdef CLOCK_MONOTONIC_RAW
    test_clock("CLOCK_MONOTONIC_RAW", CLOCK_MONOTONIC_RAW);
#endif

#ifdef CLOCK_BOOTTIME
    test_clock("CLOCK_BOOTTIME", CLOCK_BOOTTIME);
#endif

    test_overhead(CLOCK_REALTIME, "CLOCK_REALTIME");
    test_overhead(CLOCK_MONOTONIC, "CLOCK_MONOTONIC");

    test_sleep(CLOCK_MONOTONIC, "CLOCK_MONOTONIC");

    return 0;
}
