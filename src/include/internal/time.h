
#ifndef TIME_H
#define TIME_H 1


#ifdef __cplusplus
extern "C" {
#endif

#include <internal/types.h>


struct timespec {
    long tv_sec;
    long tv_nsec;
};

#ifdef __cplusplus
}
#endif

#endif
