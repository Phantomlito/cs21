CXX = g++

p6: main.o unionfind.o maze.o
	$(CXX) main.o unionfind.o maze.o -o p6
unionFind.o: unionfind.cpp unionfind.h
	$(CXX) -c unionfind.cpp
maze.o: maze.cpp maze.h unionfind.h
	$(CXX) -c maze.cpp
main.o: main.cpp maze.h unionfind.h
	$(CXX) -c main.cpp
clean:
	rm -rf *.o 
