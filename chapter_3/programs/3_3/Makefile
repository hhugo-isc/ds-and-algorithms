PROYECTO=point_data_type
DESTDIR=/usr/local/bin
CFLAGS=-Wall
LDFLAGS=-lm
COMPILER=g++

all: $(PROYECTO)

point_data_type.o:
	$(COMPILER) -c point_data_type.cpp $(CFLAGS)

point.o:
	$(COMPILER) -c point.cpp $(CFLAGS)

$(PROYECTO): point_data_type.o point.o
	$(COMPILER) point_data_type.o point.o -o $(PROYECTO) $(LDFLAGS)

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
