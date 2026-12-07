CC ?= cc
CFLAGS ?= -O2 -Wall -Wextra -Werror -std=c99

meta_test: examples/meta_test.c sk_meta.h
	$(CC) $(CFLAGS) -I. examples/meta_test.c -o meta_test

test: meta_test
	./meta_test

clean:
	rm -f meta_test
