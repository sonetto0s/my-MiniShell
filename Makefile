CC = gcc

TARGET=shell

SRC=src/main.c  \
	src/parser.c  \
	src/utils.c  \
	src/executor.c \
	src/builtin.c 	\
	src/signals.c
INC=-Iinclude

shell: $(SRC)
	$(CC) $(INC) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)	