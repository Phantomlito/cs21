CXX=  g++ 

p9: main.o floydWarshall.o
	$(CXX) main.o floydWarshall.o -o p9
main.o: main.cpp
	$(CXX) -c main.cpp
floydWarshall.o: floydWarshall.cpp
	$(CXX) -c floydWarshall.cpp
clean:
	rm *.o p9
