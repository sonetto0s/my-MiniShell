#include "signals.h"
#include "common.h"

void sigint_handler(int sig)
{
    write(1, "\n", 1);
    g_interrupt = 1;
}


