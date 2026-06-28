#ifndef __COMMON_H
#define __COMMON_H

#define MAX_ARGS 32
#define MAX_ACGS 1024

typedef struct Commands
{
    char *argv[MAX_ARGS];
    char *input_files;
    char *output_files;
    struct Commands *next;
} Commands;

extern volatile int g_interrupt;

#include <stdio.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <signal.h>

#endif
