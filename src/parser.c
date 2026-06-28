#include "common.h"
#include "parser.h"

Commands *parse(char *line)
{
    char *token = strtok(line, " \t\n");
    Commands *head = new_command();
    Commands *cur = head;
    int i = 0;
    while(token!=NULL&& i < MAX_ARGS - 1)
    {
        if (strcmp(token, "|") == 0)
        {
         
               
            if (i > 0)
            {
                cur->argv[i] = NULL;
                cur->next = new_command();
                cur = cur->next;
                i = 0;
            }
            token = strtok(NULL, " \t\n");
            continue;
        }

       else if (strcmp(token,">") == 0)
        {
            token = strtok(NULL," \t\n");
            if (token == NULL)
            {
                fprintf(stderr,"> 后面无法连接文件");
                return NULL;
            }
            cur->output_files = token;
            token = strtok(NULL," \t\n");
            continue;
        }

        else if (strcmp(token,"<") == 0)
        {
            token = strtok(NULL, " \t\n");
            if (token == NULL)
            {
                fprintf(stderr, "< 后面无法连接文件");
                return NULL;
            }
            cur->input_files = token;
            token = strtok(NULL, " \t\n");
            continue;
        }
        cur->argv[i++]=token;
        token=strtok(NULL," \t\n");
    }
    cur->argv[i] = NULL;
    return head;
}

Commands *new_command()
{
    Commands *cmd = malloc(sizeof(Commands));
    memset(cmd,0,sizeof(Commands));
    return cmd;
}

void command_free(Commands *cmd)
{
    Commands *cur = cmd;
    while (cur != NULL)
    {
        Commands *next = cur->next;
        free(cur);
        cur = next;
    }
}
