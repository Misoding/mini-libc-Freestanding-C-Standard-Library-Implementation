// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	int i = 0;
	while (source[i] != '\0'){
		destination[i] = source[i];
		i++;
	}
	destination[i] = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i = 0;
	while (source[i] != '\0' && i < len){
		destination[i] = source[i];
		i++;
	}
	while (i < len){
		destination[i] = '\0';
		i++;
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	int i = 0, j = 0;
	while (destination[i] != '\0'){
		i++;
	}
	while(source[j] != '\0'){
		destination[i] = source[j];
		i++;
		j++;
	}
	destination[i] = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	size_t i = 0, j = 0;
	while (destination[i] != '\0'){
		i++;
	}
	while (source[j] != '\0' && j < len){
		destination[i] = source[j];
		i++;
		j++;
	}
	destination[i] = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	int i = 0, j = 0;
	while (str1[i] != '\0' && str2[j] != '\0'){
		if(str1[i] > str2[j]){
			return str1[i] - str2[i];
		} else if (str1[i] < str2[j]){
			return str1[i] - str2[i];
		}
		i++;
		j++;
	}
	if(str1[i] == '\0' && str2[j] == '\0'){
		return 0;
	}
	if(str1[i] != '\0' && str2[j] == '\0'){
		return 1;
	}
	return -1;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	size_t i = 0;
	while (i < len && str1[i] != '\0' && str2[i] != '\0'){
		if (str1[i] != str2[i]){
			return str1[i] - str2[i];
		}
		i++;
	}
	if (i == len){
		return 0;
	}
	if (str1[i] == '\0'){
		return -1;
	}
	return 1;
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
	while ((*str) != '\0'){
		if ((*str) == c){
			return (char*)str;
		}
		str++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char* last = NULL;
	while ((*str) != '\0'){
		if ((*str) == c){
			last = (char*)str;
		}
		str++;
	}
	if (last != NULL){
		return last;
	}
	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	char* found = NULL;
	char* str2 = (char*)needle;
	while ((*haystack) != '\0'){
		str2 = (char*)needle;
		found = (char*)haystack;
		while ((*haystack) == (*str2) && (*str2) != '\0'){
			haystack++;
			str2++;
		}
		if ((*str2) == '\0'){
			return (char*)found;
		}
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char* found = NULL;
	char* last_found = NULL;
	char* str2 = (char*)needle;
	while ((*haystack) != '\0'){
		str2 = (char*)needle;
		found = (char*)haystack;
		while ((*haystack) == (*str2) && (*str2) != '\0'){
			haystack++;
			str2++;
		}
		if ((*str2) == '\0'){
			last_found = found;
		}
		haystack++;
	}
	return last_found;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	for (size_t i = 0; i< num; i++){
		((char*)destination)[i] = ((char*)source)[i];
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
    if (((char*)destination) < ((char*)source)){
		for (size_t i = 0; i< num; i++){
			((char*)destination)[i] = ((char*)source)[i];
		}
	} else if (((char*)destination) > ((char*)source)){
		for (size_t i = num; i > 0; i--){
			((char*)destination)[i-1] = ((char*)source)[i-1];
		}
	}
    return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	for (size_t i = 0; i< num;i++){
		if ((*((unsigned char*)ptr1)) != (*((unsigned char*)ptr2))){
			return (*((unsigned char*)ptr1)) - (*((unsigned char*)ptr2));
		}
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	for (size_t i = 0; i < num; i++){
		((unsigned char*)source)[i] = value;
	}
	return source;
}
