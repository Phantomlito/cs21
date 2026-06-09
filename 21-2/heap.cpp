/* CS21 - Program
 * Heap/Priority Queue
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * status: tested and working
 * */
#include "heap.h"
#include <iostream>
#include <stdexcept>

/* Constructor
 *
 * */
intMinHeap::intMinHeap(int n) {
    /* n > 0 should i throw an exception or make it abs val? */
    if ( n < 0 ) {
        throw std::out_of_range(" enter a positive value ");
    }
    A = new int[n]; // array with capacity n
    capacity = n;   // capacity private member to assure we don't insert past that
    size = 0;       // initialize size to 0
}



/* Destructor
 *
 * */
intMinHeap::~intMinHeap() {
    delete[] A;
}



/*  This function returns a pair type where the pair.first is a pointer to an array and pair.second
 * is the size of that array
 *
 * */
std::pair<int*, int> intMinHeap::heapsort() {
    int n = this->size;          // save original size of heap
    int* output = new int[size]; // make an array of size

    int* ptr = this->A; // save pointer to original array

    // copy original heap object array into A
    for (int i = 0; i < size; i++) {
        output[i] = this->A[i];
    }

    // make heap object's array reference output temporarily
    this->A = output;

    for (int i = this->size - 1; i > 0; i--) {
        std::swap(output[0], output[i]);
        this->size--;
        heapify(0);
    }

    this->A = ptr;
    this->size = n;

    return {output, n};
}



/*  This function generates a string of all element in the heap object
 *	format : "heap size this->size: a, b, c.... nth"
 * */
std::string intMinHeap::toString() {
    if (this->isEmpty()) {
        return "heap size 0:";
    }
    std::string output = "heap size ";
    output += std::to_string(this->size);
    output += ": ";

    bool first = true;
    for (int i = 0; i < this->size; i++) {
        if (!first)
            output += ", ";
        output += std::to_string(A[i]);
        first = false;
    }

    return output;
}



bool intMinHeap::heapinsert(int k) {
    if (size >= capacity) { // if true we are at our max capacity
        return false;
    }

    A[size] = k + 1; // insert a value greater than k at the end of the heap

    size++;                   // increase size after "inserting" into array
    decreasekey(size - 1, k); // decrease key to k so that it sorts itself apprioately into the heap

    return true;
}



int intMinHeap::minimum() {
    if (this->isEmpty()) { 
        // check if heap empty        
        return 0;
    }

    return A[0]; // return element at the front of the array
}



int intMinHeap::extractmin() {
    // check size
    if (this->isEmpty()) {
        return 0;
    }

    int min = A[0]; // min should contain lowest value, first value 0th in array

    A[0] = A[size - 1]; // move last value to the front
    size--;             // decrement size since value was extracted from front
    heapify(0);         // ensure heap isn't violated at 0
    return min;
}



void intMinHeap::decreasekey(int i, int k) {
    // check if this is valid bounds checking
    if (i >= size || i < 0) {
        throw std::out_of_range("index out of bounds - decreaseKey triggered");
    }

    if (A[i] <= k)
        return; // exist if not a decrease
    A[i] = k;
    while (i > 0 && A[parent(i)] >
                        A[i]) { // move value down the tree while the parent is greater than a child
        std::swap(A[i], A[parent(i)]); // swap parent and child value
        i = parent(i);                 // move up the tree
    }
}



bool intMinHeap::isEmpty() { // if size == 0 isEmpty() is true
    return size == 0;
}



bool intMinHeap::isFull() {
    return size == capacity;    
}



int intMinHeap::heapSize() {
    return this->size;
}



// private functions
int intMinHeap::minOf3(int i, int j, int k) {
    /* bound checking
     * +
     * 4 possabilities
     * i is only valid
     * i and j are valid
     * i and k are valid
     * i j k are valid
     * */

    // start by assuming A[i] is min_value
    int idx_of_min = i;
    int min_value = A[i];

    // check if j is valid index and reassign min_value
    // if A[j] is less than previous min_value
    if (j < size && A[j] < min_value) {
        min_value = A[j];
        idx_of_min = j;
    }
    // same logic as previous if statemnt
    // if k is valid and A[k] < prev min_val
    if (k < size && A[k] < min_value) {
        min_value = A[k];
        idx_of_min = k;
    }

    return idx_of_min;
}



int intMinHeap::left(int i) {
    int left = 2 * i + 1;

    return left;
}



int intMinHeap::right(int i) {
    int right = 2 * i + 2;
    return right;
}



int intMinHeap::parent(int i) {
    int parent = (i - 1) / 2;
    return parent;
}



void intMinHeap::buildheap() {
    for (int i = ((this->size / 2) - 1); i >= 0; i--) {
        heapify(i);
    }
}



void intMinHeap::heapify(int i) {
    // index of smallest value
    int n = minOf3(i, left(i), right(i));
    // swap values at i and n
    // then recursively call this function at n to assure heap is remains valid
    if (n != i) { // if n == i then we have a valid heap
        std::swap(this->A[i], this->A[n]);
        heapify(n);
    }
}
