#include <time.h>
#include <internal/syscall.h>
#include <errno.h>

unsigned int sleep(unsigned int seconds) {
	struct timespec duration, remaining;
	duration.tv_sec = seconds;
	duration.tv_nsec = 0;
	remaining.tv_sec = seconds;
	remaining.tv_nsec = 0;

	nanosleep(&duration, &remaining);
	return remaining.tv_sec;
}
