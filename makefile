all: main

main: main.c
	cc $< -o $@ -Iinclude -I. -Wall -Wextra -Wpedantic -O3 -s #-Werror 