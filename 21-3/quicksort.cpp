/* CS21 - assignment 3
 * QuickSort
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */

#include "quicksort.h"
#include <vector>

#include <cassert>
// Lomuto version of QuickSort
int myConstant;

/* This function allows me to set myConstant from main.cpp
 *
 * */
void set_constant(int n){
    myConstant = n;
}

/**
 * 
 * @param A - array to be sorted
 * @param p - left most index
 * @param r - right most index
 * */
void QuickSort(std::vector<int>& A,  int p, int r){
	if ( p < r ){ 				// check the subarray has some length
		int q = Partition (A, p, r); 	// partition determines a pivot
		QuickSort(A, p, q - 1); 	// recursively sort left side of the pivot
		QuickSort(A, q + 1, r);		// recursively sort right side of the pivot
	}
}


// Lomuto Partition as coded in the CLRS textbook
int Partition(std::vector<int>& A, int p, int r){
    if (r-p > myConstant ){ 		// check size of parition is greater than some threshold value
        // determined experimentally
		int m = MedianOfThree(A, p, r); // function returns the index of the median of left, middle, and right value
		std::swap(A[m], A[r]);		// more pivot the right
	}
	
	int x = A[r];  	// pivot
	int i = p - 1; 	// index
	int j = p;	
	while( j < r ){ 
		if ( A[j] <= x ){
			i++;
			std::swap(A[i], A[j]);
		}
		j++;
	}
	std::swap(A[i+1], A[r]);
	return i + 1;
}


/* This function returns the index of the median of values
 *
 * Algorithm that returns the median of 3 given values:
 * Citation: https://stackoverflow.com/questions/7559608/median-of-three-values-strategy
 *
 * @param A - array holding the values we compare
 * @param p - left most index
 * @param r - right most index
 * */
int MedianOfThree(std::vector<int>& A, int p, int r){
	
	int mid = (p + (r-p)/2);
	
    // using xor we can determine determine what index holds median
	// assures its sandwiched in between 
	// best way to visualize is by sketching their comparison
	if ((A[p] > A[mid]) ^ (A[p] > A[r])){ 	
	// if (a > b) ^ (a > r)  passes
	// ex: it is the case that a > b and not a > r so -> r > a > b
		return p;			
	} else if ((A[mid] < A[p]) ^ (A[mid] < A[r])){ 
	// ex : if (b<a) and not (b<c) then c < b < a
		return mid;
	} else {
		return r;
	}
}
