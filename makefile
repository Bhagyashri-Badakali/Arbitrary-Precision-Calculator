a.out:main.o common.o addition.o subtraction.o multiplication.o division.o modulus.o
	gcc main.o common.o addition.o subtraction.o multiplication.o division.o modulus.o -o a.out
main.o:main.c header.h
	gcc -c main.c
common.o: common.c header.h
	gcc -c common.c
addition.o: addition.c header.h
	gcc -c addition.c
subtraction.o: subtraction.c header.h
	gcc -c subtraction.c
multiplication.o: multiplication.c header.h
	gcc -c multiplication.c	
division.o: division.c header.h
	gcc -c division.c
modulus.o: modulus.c header.h
	gcc -c modulus.c	
clean:
	rm -f *.o a.out			 	