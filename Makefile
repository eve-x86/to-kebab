CC = gcc
CFLAGS = -O2

SRCFILES = main.c

main: $(SRCFILES)
	$(CC) $(CFLAGS) $(SRCFILES) -o tokebab
