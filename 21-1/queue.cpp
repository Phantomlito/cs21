#include "queue.h"
#include "list.h"
#include <string>



void Queue::enqueue(std::string str){
	list.insertBack(str);	
}

std::string Queue::dequeue(){
	return list.removeFront();
}

bool Queue::isEmpty(){ 
	return list.isEmpty();
}


