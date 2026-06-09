/* CS21 - Program
 * Heap/Priority Queue
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */
#include <string>
#include <utility>
#ifndef INT_MIN_HEAP
#define INT_MIN_HEAP

class intMinHeap {
public:
  /* Constructor
   *
   * @param n  - capacity of heap
   */
  intMinHeap(int n); // empty heap wth this capacity

  /* Constructor overload for heapsort() temporary copy
   *
   * @param that - reference min heap to be copied
   * */
  intMinHeap(const intMinHeap &that);

  /* Destructor
   *
   * */
  ~intMinHeap(); // clean up allocated memory

  /* This function returns a sorted array and size of sorted array
   *
   * @return pair - pair.first = pointer to array; pair.second = size of array
   * */
  std::pair<int *, int> heapsort(); // return sorted array and size from heap

  std::string toString();

  /* This function returns a boolean value pretaining to the completion of an
   * attempted insert.
   *
   * @param x - some element to add to healp
   * @return - success of insertion as true/false
   * */
  bool heapinsert(int x);

  // min functions should return 0 in empty heaps
  int minimum(); // return value of A[root]

  /* This function returns and removes the smallest value (highest priority)
   * from the heap.
   * */
  int extractmin(); // return and remove A[root]

  /* This function moves values up the heap where values are stores in ascending
   * order; smaller values have priority
   *
   * @param i - index of element to be decreased
   * @param k - value element A[i] will be decreased to
   * @return void
   * */
  void decreasekey(int i, int k); // A[i] decreased to k

  /* This function checks if IntMinHeap object is empty
   *
   * @return boolean - true if empty; false if not empty
   * */
  bool isEmpty();

  /* This function chekcs if IntMinHeap object if full
   *
   * @return boolean - true if full; false if not full
   * */
  bool isFull();

  /* This function returns the size of heap object
   *
   * @return heaps size
   * */
  int heapSize();

private:
  /* This function finds the minimum value of three indexes by first checking
   * that j and k are valid indexes.
   * @param
   * @param
   * @param
   *
   * @return index of smallest element
   * */
  int minOf3(int, int, int);
  // This function calculates the left child of ith element
  int left(int i);
  // This function calculates the right child of ith element
  int right(int i);
  int parent(int i);
  void buildheap(); // convert array to a heap

  /* This function check subtrees to the left and right of index iwhen the heap
   * property might be violated
   *
   * @param i - index to be checked and if heap is violated, restored
   * */
  void heapify(int i); // heapify at position i

  int *A;       // array of integers - data
  int capacity; // size of array A
  int size;     // data size in array
};

#endif
