#ifndef QUEUE_H
#define QUEUE_H

#include <string>
#include "list.h"

class Queue{
	private:	
		LinkedList list;
	public:
		void enqueue(std::string str);

		std::string dequeue();

		bool isEmpty();
};


#endif
