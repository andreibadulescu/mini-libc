#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <stdio.h>
#include <string.h>

int puts(const char *s) {
	char newline[1];
	newline[0] = '\n';
	syscall(1, 1, s, strlen(s));
	syscall(1, 1, newline, 1);
	return 0;
}
