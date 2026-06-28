#include "common.h"
#include "executor.h"
#include "builtin.h"

void execute(Commands *com)
{
    if (com && com->next == NULL && handle_choose(com->argv))
    {
        return;
    }
    int in_fd = 0;
    int pipefd[2];
    while (com)
    {
        if (com->argv[0] == NULL)
        {
            com = com->next;
            continue;
        }
        if (pipe(pipefd) < 0)
        {
            perror("pipe");
            exit(EXIT_FAILURE);
        }
        pid_t pid = fork();
        if (pid < 0)
        {
            perror("fork");
            exit(EXIT_FAILURE);
        }
        if (pid == 0)
      {
            if (in_fd != 0)
                dup2(in_fd, STDIN_FILENO);

            if (com->next)
                dup2(pipefd[1], STDOUT_FILENO);

            if (com->input_files)
            {
                int fd = open(com->input_files, O_RDONLY);
                if (fd < 0)
                {
                    perror("open input");
                    exit(1);
                }
                dup2(fd, STDIN_FILENO);
                close(fd);
            }
            if (com->output_files)
            {
                int fd = open(com->output_files,
                              O_WRONLY | O_CREAT | O_TRUNC, 0644);
                if (fd < 0)
                {
                    perror("open output");
                    exit(1);
                }
                dup2(fd, STDOUT_FILENO);
                close(fd);
            }
            close(pipefd[0]);
            close(pipefd[1]);

            if (handle_choose(com->argv))
                exit(0);

            execvp(com->argv[0], com->argv);

            perror("execvp");
            exit(1);
        }
        close(pipefd[1]);

        if (in_fd != 0)
            close(in_fd);

        in_fd = pipefd[0];

        com = com->next;
    }
    while (wait(NULL) > 0);
    return;
}





