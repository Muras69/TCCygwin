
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

#define SERIES 30
#define SAMPLES 500000
#define NS 1000000000LL

typedef struct {
    int64_t p50, p90, p99, p999;
    int64_t min, max;
    uint64_t unchanged;
    size_t valid;
} Result;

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

static void cpu_worker(int fd)
{
    uint64_t x = 1;
    char ready = 'R';

    if (write(fd, &ready, 1) != 1)
        _exit(1);

    close(fd);

    for (;;) {
        for (unsigned i = 0; i < 10000; ++i)
            x = x * UINT64_C(6364136223846793005) + 1;

        cpu_sink = x;
    }
}

static pid_t start_worker(void)
{
    int fds[2];

    if (pipe(fds) != 0) {
        perror("pipe");
        return -1;
    }

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        close(fds[0]);
        close(fds[1]);
        return -1;
    }

    if (pid == 0) {
        close(fds[0]);
        cpu_worker(fds[1]);
        _exit(0);
    }

    close(fds[1]);

    char ready;
    ssize_t n;

    do {
        n = read(fds[0], &ready, 1);
    } while (n < 0 && errno == EINTR);

    close(fds[0]);

    if (n != 1 || ready != 'R') {
        fprintf(stderr, "CPU worker startup failed\n");
        kill(pid, SIGTERM);
        while (waitpid(pid, NULL, 0) < 0 && errno == EINTR)
            ;
        return -1;
    }

    return pid;
}

static void stop_worker(pid_t pid)
{
    if (kill(pid, SIGTERM) != 0)
        perror("kill");

    while (waitpid(pid, NULL, 0) < 0) {
        if (errno != EINTR) {
            perror("waitpid");
            break;
        }
    }
}

static int measure(Result *r)
{
    int64_t *steps = malloc(SAMPLES * sizeof(*steps));

    if (!steps) {
        perror("malloc");
        return -1;
    }

    struct timespec prev, now;

    r->valid = 0;
    r->unchanged = 0;
    r->min = INT64_MAX;
    r->max = 0;

    if (read_clock(&prev) != 0) {
        free(steps);
        return -1;
    }

    for (int i = 0; i < SAMPLES; ++i) {
        if (read_clock(&now) != 0) {
            free(steps);
            return -1;
        }

        int64_t delta = to_ns(&now) - to_ns(&prev);

        if (delta < 0) {
            fprintf(stderr, "CLOCK_MONOTONIC went backwards!\n");
            free(steps);
            return -1;
        }

        if (delta == 0) {
            ++r->unchanged;
        } else {
            steps[r->valid++] = delta;

            if (delta < r->min)
                r->min = delta;

            if (delta > r->max)
                r->max = delta;
        }

        prev = now;
    }

    qsort(steps, r->valid, sizeof(*steps), compare_i64);

    if (r->valid) {
        r->p50  = steps[(r->valid - 1) * 500 / 1000];
        r->p90  = steps[(r->valid - 1) * 900 / 1000];
        r->p99  = steps[(r->valid - 1) * 990 / 1000];
        r->p999 = steps[(r->valid - 1) * 999 / 1000];
    }

    free(steps);
    return 0;
}

static void print_result(int series, const char *mode,
                         const Result *r)
{
    printf("%2d | %-8s | %6lld | %6lld | %6lld | %7lld | %7lld\n",
           series, mode,
           (long long)r->p50,
           (long long)r->p90,
           (long long)r->p99,
           (long long)r->p999,
           (long long)r->max);
}

static void summary(const char *name, Result *r)
{
    int64_t p99[SERIES], p999[SERIES], maximum[SERIES];

    for (int i = 0; i < SERIES; ++i) {
        p99[i] = r[i].p99;
        p999[i] = r[i].p999;
        maximum[i] = r[i].max;
    }

    qsort(p99, SERIES, sizeof(int64_t), compare_i64);
    qsort(p999, SERIES, sizeof(int64_t), compare_i64);
    qsort(maximum, SERIES, sizeof(int64_t), compare_i64);

    printf("\n====================================\n");
    printf("SUMMARY: %s\n", name);
    printf("====================================\n");

    printf("P99 median       : %lld ns\n",
           (long long)p99[SERIES / 2]);

    printf("P99 range        : %lld - %lld ns\n",
           (long long)p99[0],
           (long long)p99[SERIES - 1]);

    printf("P99.9 median     : %lld ns\n",
           (long long)p999[SERIES / 2]);

    printf("P99.9 range      : %lld - %lld ns\n",
           (long long)p999[0],
           (long long)p999[SERIES - 1]);

    printf("Maximum median   : %lld ns\n",
           (long long)maximum[SERIES / 2]);

    printf("Maximum worst    : %lld ns\n",
           (long long)maximum[SERIES - 1]);
}

int main(void)
{
    Result baseline[SERIES];
    Result stress[SERIES];

    printf("POSIX CLOCK REPEATABILITY TEST\n");
    printf("C99 / POSIX.1-2008\n");
    printf("Clock: CLOCK_MONOTONIC\n");
    printf("Series: %d | Samples: %d\n\n",
           SERIES, SAMPLES);

    printf(" ID | MODE     |    P50 |    P90 |    P99 |   P99.9 |     MAX\n");
    printf("-------------------------------------------------------------\n");

    for (int i = 0; i < SERIES; ++i) {
        /* Alternate the order to reduce ordering bias. */
        if ((i & 1) == 0) {
            if (measure(&baseline[i]) != 0)
                return 1;

            print_result(i + 1, "BASELINE", &baseline[i]);

            pid_t pid = start_worker();
            if (pid < 0)
                return 1;

            int rc = measure(&stress[i]);
            stop_worker(pid);

            if (rc != 0)
                return 1;

            print_result(i + 1, "STRESS", &stress[i]);
        } else {
            pid_t pid = start_worker();
            if (pid < 0)
                return 1;

            int rc = measure(&stress[i]);
            stop_worker(pid);

            if (rc != 0)
                return 1;

            print_result(i + 1, "STRESS", &stress[i]);

            if (measure(&baseline[i]) != 0)
                return 1;

            print_result(i + 1, "BASELINE", &baseline[i]);
        }
    }

    summary("BASELINE", baseline);
    summary("CPU STRESS", stress);

    printf("\nCPU checksum: %llu\n",
           (unsigned long long)cpu_sink);

    printf("\nTest completed.\n");
    return 0;
}
