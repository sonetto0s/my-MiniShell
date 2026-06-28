#ifndef __PARSER_H
#define __PARSER_H

Commands *parse(char *line);
Commands *new_command();
void command_free(Commands *cmd);

#endif

