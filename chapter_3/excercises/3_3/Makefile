PROYECTO=random_generator
DESTDIR=/usr/local/bin
CFLAGS=-Wall
LDFLAGS=-lm
COMPILER=g++

all: $(PROYECTO)

random_generator.o:
	$(COMPILER) -c random_generator.cpp $(CFLAGS)

numbers.o:
	$(COMPILER) -c numbers.cpp $(CFLAGS)

$(PROYECTO): random_generator.o numbers.o
	$(COMPILER) random_generator.o numbers.o -o $(PROYECTO).out $(LDFLAGS)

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
