// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void *malloc(size_t size)
{
	if (mem_list_head.start != NULL) {
		mem_list_init();
	}

	void *start = (void *)mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (start == MAP_FAILED) {
		return NULL;
	}

	if (mem_list_add(start, size) == -1) {
		munmap(start, size);
		return NULL;
	}

	return start;
}

void *calloc(size_t nmemb, size_t size)
{
	if (mem_list_head.start != NULL) {
		mem_list_init();
	}

	void *start = (void *)mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (start == MAP_FAILED) {
		return NULL;
	}

	if (mem_list_add(start, size) == -1) {
		munmap(start, size);
		return NULL;
	}

	char *ptr = (char *)start;
	for (size_t i = 0; i < nmemb * size; i++) {
		*ptr = 0;
	}

	return start;
}

void free(void *ptr)
{
	struct mem_list *block = mem_list_find(ptr);
	if (block == NULL) {
		return;
	}

	munmap(block->start, block->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	if (mem_list_head.start != NULL) {
		return NULL;
	}

	void *new_start = malloc(size);
	struct mem_list *old_block = mem_list_find(ptr);
	size_t copy_size = size > old_block->len ? old_block->len : size;
	memcpy(new_start, ptr, copy_size);
	free(ptr);
	return new_start;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	return realloc(ptr, nmemb * size);
}
