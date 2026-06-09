#include "list.h"
#include <iostream>

// constructors
LinkedList::LinkedList() : head(nullptr), tail(nullptr) {}
// insert functions
void LinkedList::insertFront(std::string str) {
  Node *newNode = new Node;
  newNode->data = str;
  newNode->next =
      head; // newNode should be pointing to what head previously pointed to
  newNode->prev = nullptr; // should be at front so nothing before it

  if (head == nullptr) { // if true we have an empty list
    head = newNode;      // both head and tail point to our only element
    tail = newNode;
  } else {
    head->prev = newNode; //** questions about convetion regarding the prev and
                          // next of head node.
    head = newNode; // head should point to newNode since it is at the front
  }
}

void LinkedList::insertBack(std::string str) {
  Node *newNode = new Node;
  newNode->data = str;  // new element
  newNode->prev = tail; // prev of new node linked to what was previously tail
  newNode->next = nullptr; //

  if (tail == nullptr) { // checking if list is empty
    tail = newNode;
    head = newNode;
  } else {                // if list isn't empty
    tail->next = newNode; // link tail's next to new node and reassign tail to
                          // newly inserted node
    tail = newNode;
  }
}

// remove functions
std::string LinkedList::removeFront() {

  if (head == nullptr) {
    throw std::invalid_argument("List Object is empty");
  }

  Node *discard = head;
  std::string output = head->data;

  head = head->next;

  if (head != nullptr) { // attempting to access head when its nullptr will
                         // result in a segfault
    head->prev = nullptr;
  } else {
    tail = nullptr;
  }
  delete discard;
  return output;
}

std::string LinkedList::removeBack() {
  if (tail == nullptr) {
    throw std::invalid_argument("List Object is empty");
  }

  Node *discard = tail;
  std::string output = discard->data;

  if (tail != nullptr) {
    tail = tail->prev;
  } else {
    tail->next = nullptr;
  }
  delete discard;
  return output;
}
// empty function

bool LinkedList::isEmpty() {
  if (head == nullptr && tail == nullptr) {
    return true;
  }

  return false;
}
