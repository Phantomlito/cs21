#ifndef LIST_H
#define LIST_H

#include <string>

class LinkedList{
	private:
		struct Node {
			std::string data;
			Node *prev;
			Node *next;
		};
		Node* head;
		Node* tail;

	public:
  		LinkedList();
		void insertFront(std::string str);
		void insertBack(std::string str);
		std::string removeFront();
		std::string removeBack();
		bool isEmpty();

};


#endif
