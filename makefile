SRCS = main.c config.c entities.c
OBJS = $(SRCS:.c=.o)

.PHONY: all clean
.DELETE_ON_ERROR: *.o

all: pong.exe

pong.exe: $(OBJS)
	@gcc -o pong.exe $(OBJS) -Iinclude -Llib -lraylib -lgdi32 -lwinmm || (rm -f *.o && exit 1) 
	@rm -f *.o

%.o: %.c
	@gcc -Wall -Wextra -c $< -o $@ -Iinclude

clean:
	@rm -f *.o *.exe
