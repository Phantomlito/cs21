CXX = g++
CXXFLAGS = -g -O0 -std=c++17

p2: main.o heap.o
	$(CXX) $(CXXFLAGS) main.o heap.o -o p2
heap.o: heap.cpp
	$(CXX) $(CXXFLAGS) -c heap.cpp
clean:
	rm -rf *.o p2
