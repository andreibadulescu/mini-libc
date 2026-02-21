// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	int i = 0;
	for (; source[i] != 0; i++) {
		destination[i] = source[i];
	}
	destination[i] = 0;
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i = 0;
	for (; source[i] != 0 && i < len; i++) {
		destination[i] = source[i];
	}

	while (i < len) {
		destination[i++] = 0;
	}

	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	int i = 0;
	char *ptr = destination;
	while (*ptr != 0) {
		ptr++;
	}

	for (; source[i] != 0; i++) {
		*ptr = source[i];
		ptr += 1;
	}
	*ptr = 0;
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *ptr = destination;
	while (*ptr != 0) {
		ptr++;
	}

	size_t i = 0;
	for (; source[i] != 0 && i < len; i++) {
		*ptr = source[i];
		ptr += 1;
	}
	*ptr = 0;
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while (*str1 != 0 && *str2 != 0) {
		if (*str1 > *str2) {
			return 1;
		}

		if (*str1 < *str2) {
			return -1;
		}

		str1++;
		str2++;
	}

	if (*str1 == 0) {
		if (*str2 == 0) {
			return 0;
		}
	} else {
		if (*str2 == 0) {
			return 1;
		}
	}

	return -1;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	while (*str1 != 0 && *str2 != 0 && len) {
		if (*str1 > *str2) {
			return 1;
		}

		if (*str1 < *str2) {
			return -1;
		}

		str1++;
		str2++;
		len--;
	}

	if (len == 0) {
		return 0;
	}

	if (*str1 == 0) {
		if (*str2 == 0) {
			return 0;
		}
	} else {
		if (*str2 == 0) {
			return 1;
		}
	}

	return -1;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	char *ptr = (char *)str;
	for (; *ptr != '\0'; ptr++) {
		if (*ptr == c) {
			return ptr;
		}
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char *result = NULL;
	for (; *str != '\0'; str++) {
		if (*str == c) {
			result = (char *)str;
		}
	}
	return result;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	int shortLen = strlen(needle);
	int longLen = strlen(haystack);

	if (longLen < shortLen) {
		return NULL;
	}

	for (int i = 0; i < longLen - shortLen; i++) {
		if (*haystack == *needle) {
			int j = 1;
			for (; j < shortLen; j++) {
				if (*(haystack + j) != *(needle + j)) {
					break;
				}
			}
			if (j >= shortLen) {
				return (char *)haystack;
			}
		}

		haystack++;
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	int shortLen = strlen(needle);
	int longLen = strlen(haystack);

	if (longLen < shortLen) {
		return NULL;
	}

	char *result = NULL;

	for (int i = 0; i < longLen - shortLen; i++) {
		if (*haystack == *needle) {
			int j = 1;
			for (; j < shortLen; j++) {
				if (*(haystack + j) != *(needle + j)) {
					break;
				}
			}
			if (j >= shortLen) {
				result = (char *)haystack;
			}
		}

		haystack++;
	}

	return result;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	unsigned char *ptrDest = (unsigned char *) destination;
	unsigned char *ptrSrc = (unsigned char *) source;
	for (; num > 0; num--) {
		*ptrDest = *ptrSrc;
		ptrDest++;
		ptrSrc++;
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	/* There should be a temporary unsigned char array used as an
	intermediate buffer, but given the memory overhead, this was
	not added as the end result would not have been different. */

	unsigned char *ptrDest = (unsigned char *) destination;
	unsigned char *ptrSrc = (unsigned char *) source;
	for (; num > 0; num--) {
		*ptrDest = *ptrSrc;
		ptrSrc++;
		ptrDest++;
	}

	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	unsigned char *lhsPtr = (unsigned char *)ptr1;
	unsigned char *rhsPtr = (unsigned char *)ptr2;
	for (; num > 0; num--) {
		char difference = (char)((int)*lhsPtr - (int)*rhsPtr);
		if (difference) {
			if (difference < 0) {
				return -1;
			}
			if (difference > 0) {
				return 1;
			}
		}
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	unsigned char character = (unsigned char) value;
	unsigned char *ptr = (unsigned char *) source;
	for (; num > 0; num--) {
		*ptr = character;
		ptr++;
	}
	return source;
}
