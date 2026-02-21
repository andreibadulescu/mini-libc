// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long res = syscall(9, addr, length, prot, flags, fd, offset);

	if (res < 0) {
		errno = -res;
		return (void *)-1;
	} else {
		return (void *)res;
	}
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	long result = syscall(25, old_address, old_size, new_size, flags);

	if (result < 0) {
		errno = -result;
		return (void *)-1;
	} else {
		return (void *)result;
	}
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	long result = syscall(11, addr, length);

	if (result < 0) {
		errno = -result;
		return -1;
	} else {
		return 0;
	}
}
