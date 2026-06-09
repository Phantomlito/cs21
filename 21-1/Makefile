p1:  main.o queue.o list.o 
	g++ main.o queue.o list.o -o p1
list.o: list.cpp
	g++ -c list.cpp
queue.o: queue.cpp
	g++ -c queue.cpp
main.o: main.cpp
	g++ -c main.cpp
clean:
	rm *.o p1
