CC = gcc
CFLAGS = -Wall

01: 01-swap-values.c
	$(CC) $(CFLAGS) -o $@ $<

02: 02-circle-calc.c
	$(CC) $(CFLAGS) -o $@ $<

03: 03-time-calc.c
	$(CC) $(CFLAGS) -o $@ $<

04: 04-max-min.c
	$(CC) $(CFLAGS) -o $@ $<

05: 05-max-vector.c
	$(CC) $(CFLAGS) -o $@ $<

06: 06-clone-vector.c
	$(CC) $(CFLAGS) -o $@ $< -lm

run-01: 01
	./01

run-02: 02
	./02

run-03: 03
	./03

run-04: 04
	./04

run-05: 05
	./05

run-06: 06
	./06

all: 01 02 03 04 05 06

clean:
	rm -f 01 02 03 04 05 06

.PHONY: run-01 run-02 run-03 run-04 run-05 run-06 all clean
