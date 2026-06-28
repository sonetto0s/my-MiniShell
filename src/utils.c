#include "common.h"
#include "utils.h"

void trim_newline(char *str)
{
    str[strcspn(str, "\n")] = 0;
}



