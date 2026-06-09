/* CS21 - Program 
 * Heap/Priority Queue
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */
#include "heap.h"
#include <iostream>
#include <string>
#include <cassert>
#include <array>
int main(){
	int capacity = 24000000;		// capacity of 2,400,000
	intMinHeap  heap(capacity);		// initialize heap
	int input;				


	while(std::cin >> input){		// until EOF is read
		
		if (input > 0){			// insert if value is greater than 0
			heap.heapinsert(input);
		std::cout << "insert: " << input << std::endl;
		} else if (input == 0) {	// if value is 0 print heap and its elements
			std::string print = heap.toString();
			std::cout << print <<std::endl;	
		} else if (input == -1){	// extrat value from heap and print to terminal
			std::cout << "extract min: " << heap.extractmin() << std::endl;	
		} else if (input == -2){	// print sorted array
			std::cout << "sorted array: [";
			std::pair<int *, int> sorted_array = heap.heapsort();
			bool first = true;
			for (int i = 0; i < sorted_array.second; i++) {
				if(!first) std::cout << ", ";
				std::cout << sorted_array.first[i];
				first = false;
			}
			std::cout << "]"<<std::endl;
		}

	
	}


}
