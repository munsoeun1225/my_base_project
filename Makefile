CC = gcc
OBJS = base.o binary.o

base: $(OBJS)
	$(CC) -o base $(OBJS)

base.o: binary.h
binary.o: binary.h

clean:
	rm -f base $(OBJS)
