CXX = g++

p3: main.o quicksort.o
	$(CXX) main.o quicksort.o -o p3
main.o: main.cpp
	$(CXX) -c main.cpp
quicksort.o: quicksort.cpp
	$(CXX) -c quicksort.cpp
clean:
	rm -rf *.o p3
