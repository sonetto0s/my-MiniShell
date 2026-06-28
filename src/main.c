#include "common.h"
#include "utils.h"
#include "parser.h"
#include "executor.h"
#include "signals.h"

volatile int g_interrupt = 0;

int main(int argc,char *argv[])
{
    Commands *com;
    char line[MAX_ACGS];
    
    int num;
    signal(SIGINT, sigint_handler);
    while (1)
    {
        if (g_interrupt)
        {
            g_interrupt = 0;
            continue;
        }
        printf("MiniShell>>   ");
        fflush(stdout);
            if (fgets(line, sizeof(line), stdin) == NULL)
                break;
        trim_newline(line);

        com = parse(line);
        if (!com)
            continue;
        execute(com);
        command_free(com);
    }
        return 0;
}
