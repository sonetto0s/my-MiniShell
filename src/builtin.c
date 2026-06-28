#include "common.h"
#include "builtin.h"

int handle_choose(char *argv[])
{   
    if (argv[0] == NULL)
        return 0;
    if (strcmp(argv[0], "cd") == 0)
    {
        handle_cd(argv);
        return 1;
    }
    else if (strcmp(argv[0],"pwd" ) == 0)
    {
        handle_pwd(argv);
        return 1;
    }
    else if (strcmp(argv[0], "exit") == 0)
    {
        handle_exit();
        return 1;
    }
    return 0;
}

void handle_cd(char *argv[])
{   
    if (chdir(argv[1]) == -1)
    {
        perror("chdir");
    }
    return ;
}

void handle_pwd(char *argv[])
{
  
    char cwdbuff[MAX_ACGS];
    if(getcwd(cwdbuff,sizeof(cwdbuff))!=NULL)
    {
        printf("当前目录为:%s\n",cwdbuff);

    }
    else 
    {
        perror("getcwd");
    }
    return;
}

void handle_exit()
{
    exit(0);
}







