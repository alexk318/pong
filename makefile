.PHONY: clear

pong: main.c
	@gcc -o pong.exe main.c -Iinclude -Llib -lraylib -lgdi32 -lwinmm

clear:
	@rm -f pong.exe
