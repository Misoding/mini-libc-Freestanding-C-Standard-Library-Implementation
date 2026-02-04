// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	va_list arg_list;
	int mode = 0;
	va_start(arg_list, flags);
	if (flags & O_CREAT){
		mode = va_arg(arg_list, int);
	}

	va_end(arg_list);
	int res = syscall(2, filename, flags, mode);
	if (res < 0){
		errno = -res;
		return -1;
	}
	return res;
}
