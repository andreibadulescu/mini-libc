#ifndef TIME_H
#define TIME_H 1

// typealias for time_t, translates to long
#include <internal/types.h>
typedef long time_t;

#ifdef cplusplus
extern "C" {
#endif

// timespec struct based on standard implementation
struct timespec {
    time_t tv_sec;
    long tv_nsec;
};

unsigned int sleep(unsigned int seconds);
int nanosleep(const struct timespec *duration, struct timespec *rem);

#ifdef cplusplus
}
#endif

#endif
