/* CS21 Assignment 4 - Radix/Bucket sort
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */

#include <iostream>
#include <iomanip>
#include <vector>

#include "radixsort.h"

int main(){

	int input;
	std::vector<int> data;
	while( std::cin >> input ){
		data.push_back(input);
	}	
    
    RadixSort(data,9,10);
    int width = 9;
	for (int i = 0; i < data.size(); i++){
		std::cout << std::setfill('0') << std::setw(width) << data[i] << std::endl;	    
    }
}

