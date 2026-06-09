CXX = g++

p7: main.o bst.o
	$(CXX) main.o bst.o -o p7
main.o: main.cpp
	$(CXX) -c main.cpp
bst.o: bst.cpp
	$(CXX) -c bst.cpp
clean:
	rm -rf *.o
