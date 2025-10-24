# Makefile
CC=gcc
CFLAGS=-Wall -Wextra -O2 -static

all: memory_eater

memory_eater: memory_eater.c
	$(CC) $(CFLAGS) -o memory_eater memory_eater.c

clean:
	rm -f memory_eater
