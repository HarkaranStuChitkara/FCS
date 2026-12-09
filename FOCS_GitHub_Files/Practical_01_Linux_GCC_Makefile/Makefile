CC = gcc
CFLAGS = -Wall -Wextra

all: calculator hello

calculator: main.o add.o sub.o mul.o
	$(CC) $(CFLAGS) -o calculator main.o add.o sub.o mul.o

main.o: main.c calc.h
	$(CC) $(CFLAGS) -c main.c

add.o: add.c calc.h
	$(CC) $(CFLAGS) -c add.c

sub.o: sub.c calc.h
	$(CC) $(CFLAGS) -c sub.c

mul.o: mul.c calc.h
	$(CC) $(CFLAGS) -c mul.c

hello: hello.c
	$(CC) $(CFLAGS) -o hello hello.c

clean:
	rm -f *.o calculator hello
