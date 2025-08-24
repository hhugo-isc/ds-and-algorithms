PROYECTO=types_of_numbers
DESTDIR=/usr/local/bin
CFLAGS=-Wall
LDFLAGS=-lm
COMPILER=g++

all: $(PROYECTO)

types_of_numbers.o:
	$(COMPILER) -c types_of_numbers.cpp $(CFLAGS)

numbers.o:
	$(COMPILER) -c numbers.cpp $(CFLAGS)

$(PROYECTO): types_of_numbers.o numbers.o
	$(COMPILER) types_of_numbers.o numbers.o -o $(PROYECTO) $(LDFLAGS)

.PHONY: clean

install: all
	if [ ! -d $(DESTDIR) ]; then \
		sudo mkdir $(DESTDIR); \
	fi;

	sudo cp $(PROYECTO) $(DESTDIR)

uninstall:
	sudo rm $(DESTDIR)/$(PROYECTO)

clean: 
	rm -rf *.o $(PROYECTO)
