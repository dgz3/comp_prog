CC := clang

CFLAGS := -std=c11 -Wall -Wextra -pedantic
CPPFLAGS :=
LDFLAGS := -lm

all: a b

a: a.o
	$(CC) -o $@ $^ $(LDFLAGS) 

a.o: a.c
	$(CC) -c $^ -o $@ $(CFLAGS) $(CPPFLAGS) 

b: b.o
	$(CC) -o $@ $^ $(LDFLAGS) 

b.o: b.c
	$(CC) -c $^ -o $@ $(CFLAGS) $(CPPFLAGS) 

clean:
	rm -f *.core *.o a b > /dev/null 2>&1

.PHONY: all clean
