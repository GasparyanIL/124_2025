all: 15.o fun_15.o
	gcc 15.o fun_15.o && del *.o

15.o: 15.c
	gcc -c 15.c

fun_15.o: fun_15.c
	gcc -c fun_15.c