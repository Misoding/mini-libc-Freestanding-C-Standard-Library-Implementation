#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>
#include <stdio.h>


int puts(const char* str){
    int len = 0;
    char* tmp = (char*)str;
    while ((*tmp) != '\0'){
        len++;
        tmp++;
    }
    if (syscall(1, 1, str, len) < 0){
        return -1;
    }
    if (syscall(1, 1, "\n", 1) < 0){
        return -1;
    }
    return 1;
}
