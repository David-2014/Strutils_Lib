CC = gcc
CFLAGS = -Wall -fPIC

all: static shared

libstrutils.a: strutils.o
	ar rcs libstrutils.a strutils.o

static: libstrutils.a main.c
	$(CC) main.c -L. -lstrutils -o main_static

libstrutils.so: strutils.o
	$(CC) -shared -o libstrutils.so strutils.o

shared: libstrutils.so main.c
	$(CC) main.c -L. -lstrutils -o main_shared

bstrutils.o: bstrutils.c strutils.h
	$(CC) $(CFLAGS) -c strutils.c

clean:
	rm -f *.o *.a *.so main_static main_shared