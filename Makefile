all: 7_main.o 7_func.o read_arr.o
	gcc 7_main.o 7_func.o read_arr.o -o 7 -lm && del -f *.o

7_main.o: 7_main.c 7_head.h
	gcc -c 7_main.c

7_func.o: 7_func.c 7_head.h
	gcc -c 7_func.c

read_arr.o: read_arr.c 7_head.h
	gcc -c read_arr.c