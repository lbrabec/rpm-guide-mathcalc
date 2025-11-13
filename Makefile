CC = gcc
PREFIX = /usr/local
BINDIR = $(PREFIX)/bin

all: mathcalc

mathcalc: main.c
	$(CC) $(CFLAGS) -o mathcalc main.c

install: mathcalc
	install -D -m 0755 mathcalc $(DESTDIR)$(BINDIR)/mathcalc

clean:
	rm -f mathcalc

.PHONY: all install clean

