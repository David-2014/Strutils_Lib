CC = gcc
CFLAGS = -Iinc -fPIC

SRC = src/strutils.c
OBJ = build/strutils.o

all: static shared

build/strutils.o: $(SRC) inc/strutils.h
	@mkdir -p build
	$(CC) $(CFLAGS) -c $< -o $@

build/libstrutils.a: build/strutils.o
	ar rcs $@ $^

build/libstrutils.so: build/strutils.o
	$(CC) -shared -o $@ $^

build/main_static: src/main.c build/libstrutils.a
	$(CC) src/main.c -Iinc -Lbuild -lstrutils -o $@

build/main_shared: src/main.c build/libstrutils.so
	$(CC) src/main.c -Iinc -Lbuild -lstrutils -o $@

static: build/libstrutils.a build/main_static
shared: build/libstrutils.so build/main_shared

clean:
	rm -rf build/*
