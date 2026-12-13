my_project: main.o helper.o
	gcc -o my_project main.o helper.o

main.o: main.c
	gcc -c main.c -o main.o

helper.o: helper.c
	gcc -c helper.c -o helper.o

clean:
	rm -f *.o my_project
