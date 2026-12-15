.PHONY: all clear

.DELETE_ON_ERROR: *.o

all: pong.exe

pong.exe: config.o entities.o main.o
	@gcc -o pong.exe main.o config.o entities.o -Iinclude -Llib -lraylib -lgdi32 -lwinmm || (rm -f *.o && exit 1) 
	@rm -f *.o

%.o: %.c
	@gcc -c $< -o $@ -Iinclude

clear:
	@rm -f *.o *.exe
