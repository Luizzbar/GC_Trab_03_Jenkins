CC=gcc
CFLAGS=-Wall

build:
	$(CC) $(CFLAGS) -c converter.c

test: build
	$(CC) $(CFLAGS) test_converter.c converter.o -o test_runner
	./test_runner

clean:
	rm -f *.o test_runner
