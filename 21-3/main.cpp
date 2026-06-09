/* CS21 - assignment 3
 * QuickSort
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 *
 * tests successful - data and process in readme.txt
 * myConstant = 10;
 * */

#include <iostream>
#include <iomanip>
#include <vector>
#include "quicksort.h"

int main(){
	int input;
    
    std::vector<int> data;
    size_t file_size = 0;
    while ( std::cin >> input ){
        data.push_back(input);
        file_size++;
    }
         
    // setting constant for partition
    set_constant(10);

	QuickSort(data, 0, data.size() - 1);
   
    int width = 9;
    
    for (int i = 0; i < data.size(); i++){
        std::cout << std::setfill('0') << std::setw(width) << data[i] << std::endl;	       
    }



}
