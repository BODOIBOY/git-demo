CC = gcc
CFLAGS = -Wall -g

all: calculator

calculator: main.o libtoan.a
	$(CC) -o calculator main.o -L. -ltoan

main.o: main.c toan.h
	$(CC) $(CFLAGS) -c main.c

toan.o: toan.c toan.h
	$(CC) $(CFLAGS) -c toan.c

libtoan.a: toan.o
	ar crv libtoan.a toan.o

clean:
	rm -f *.o libtoan.a calculator
