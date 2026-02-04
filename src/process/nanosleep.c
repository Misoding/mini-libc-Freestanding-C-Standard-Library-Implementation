// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdlib.h>
#include <errno.h>


int nanosleep(const struct timespec *rqtp, struct timespec *rmtp)
{
    long res = syscall(35, rqtp, rmtp);
    if (res < 0){
        errno = -res;
        return -1;
    }
    return 0;
}
