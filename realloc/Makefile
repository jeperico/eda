CC = gcc
CFLAGS = -Wall

01: 01-sequential-search.c
	$(CC) $(CFLAGS) -o $@ $<

02: 02-intersection-realloc.c
	$(CC) $(CFLAGS) -o $@ $<

03: 03-intersection-no-realloc.c
	$(CC) $(CFLAGS) -o $@ $<

run-01: 01
	./01

run-02: 02
	./02

run-03: 03
	./03

all: 01 02 03

clean:
	rm -f 01 02 03

.PHONY: run-01 run-02 run-03 all clean
