#include "list.h"
#include <iostream>
#include <string>
#include "queue.h"

int main() {
	
	Queue file;
	std::string input;
	while(std::getline(std::cin,input)){ 
		file.enqueue(input);
	}

	int counter = 1;
	while (!file.isEmpty()){	
		std::string s = file.dequeue();
		if (counter % 2 != 0 ){
		std::cout << s << std::endl;
		}
		counter++;
	}
}	
