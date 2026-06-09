CXX = g++

p4: main.o radixsort.o
	$(CXX) main.o radixsort.o -o p4
radix_sort.o: radixsort.cpp
	$(CXX) -c radixsort.cpp
clean:
	rm -rf *.o p4
