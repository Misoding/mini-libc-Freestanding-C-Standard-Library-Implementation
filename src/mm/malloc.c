// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>
#include <internal/syscall.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	long int res1 = syscall(9, NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	void* res = (void*)res1;
	if (res == (void*)-1){
		return NULL;
	}
	if (mem_list_add(res, size) == -1){
		syscall(11, res, size);
		return NULL;
	}
	return res;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	size_t len = nmemb * size;
	void* res = malloc(len);
	if (res != NULL){
		memset(res, 0, len);
	}
	return res;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	struct mem_list* res = mem_list_find(ptr);
	if(res == NULL){
		return;
	}
	syscall(11, ptr, res->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	struct mem_list* res = mem_list_find(ptr);
	void* new_res = malloc(size);
	size_t last_size = res->len;
	if(last_size < size){
		memcpy(new_res, ptr, last_size);
	} else {
		memcpy(new_res, ptr, size);
	}
	free(ptr);
	return new_res;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	size_t len = nmemb * size;
	void* res = realloc(ptr, len);
	return res;
}
