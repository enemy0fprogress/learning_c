SRC := $(shell find src -name "*.c")
CC = gcc
FLAGS = -Wall -Wextra -Werror

build:
		$(CC) $(FLAGS) $(SRC) -o main.out