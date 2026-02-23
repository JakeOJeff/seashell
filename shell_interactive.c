#include "shell.h"

void shell_interactive(void)
{
    char *line;
    char **arg;
    int status = -1;


    do {
        printf("simple_prompts$ "); // print prompt symbol
        line = read_line();
        args = split_line(line);
        status = execute_args(args);

        free(line);
        free(args);

        if (status >= 0) {
            exit(status);
        }

    } while (status == -1);
}