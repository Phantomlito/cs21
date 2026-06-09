CXX = g++

p5: main.o hash.o
	$(CXX) main.o hash.o -o p5
hash.o: hash.cpp
	$(CXX) -c hash.cpp
main.o: main.cpp
	$(CXX) -c main.cpp
clean:
	rm -rf *.o 
