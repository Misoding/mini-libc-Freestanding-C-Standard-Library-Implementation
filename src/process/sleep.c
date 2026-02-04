// SPDX-License-Identifier: BSD-3-Clause

#include <internal/syscall.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <internal/time.h>


unsigned int sleep(unsigned int seconds)
{
    struct timespec rqtp, rmtp;
    rqtp.tv_sec = seconds;
    rqtp.tv_nsec = 0;
    long res = nanosleep(&rqtp, &rmtp);
    if (res < 0){
        return rmtp.tv_sec;
    }
    return 0;
}
