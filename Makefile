CC=gcc
CFLAGS=-Wall -Iinclude

SRC=src/main.c src/car.c
OUT=bin/program

all:
	$(CC) $(SRC) $(CFLAGS) -o $(OUT)

clean:
	rm -f $(OUT)
