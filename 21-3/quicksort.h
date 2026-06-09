/* CS21 - assignment 3
 * QuickSort
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */

#ifndef QUICKSORT_H
#define QUICKSORT_H
#include <vector>
#include <array>

extern int myConstant;

void set_constant(int n);

void QuickSort(std::vector<int>& A ,int p, int r); 

int Partition(std::vector<int>& A , int p, int r);

int MedianOfThree(std::vector<int>& A,  int p, int r);

#endif
