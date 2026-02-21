#include <time.h>
#include <internal/syscall.h>
#include <errno.h>

int nanosleep(const struct timespec *duration, struct timespec *rem) {
	int result = syscall(230, 0, 0, duration, rem);
	if (result < 0) {
		errno = -result;
		return -1;
	}

	return 0;
}
