/* CS21 Assignment 4 - Radix/Bucket Sort
 * Alan Pacheco 
 * 04alan.pacheco@gmail.com
 * */

#include <cmath>
#include <string>
#include <vector>

#include "radixsort.h"


/*
 *
 * @param int A[]
 * @param int d - number of digits (ssn has 9 digits)
 * @param int k	- range of digits ( in base 10 always 0-9 a total of 9 + 1)
 * @param sizeofA - size of array list that will be sorted 
 * */
void RadixSort(std::vector<int>& A, int d, int k){
	// make buckets ; one bucket for each possible value of a digit list/array of B[k+1] bucket
    // k = 10	
    // bucket is array of vectors
    std::vector<int> bucket[k];
	// loop once for each digit (LSD to MSD) 
    // comparing on each digit to place into corresponding bucket
	for (int i = 1; i <= d; i++){
		// loop for each item in container (each item being sort)
		for (int j = 0; j < A.size(); j++){
			// insert A[j] into bucket	
            // based on the value of the ith digit of A[j];
            int number = A[j];
            // Citation for determing the ith digit:
            // https://stackoverflow.com/questions/39644638/how-to-take-the-nth-digit-of-a-number-in-python
            // initial intuition was to use a string and indexing but this seems cleaner 
            int place = pow(10,i-1); // dividing by a power of ten allows us to get our desire digit as the LSD
            int digit_value =  (number/place) % 10; // modulus gives us the LSD e.g. 121 % 10 = 1 
            bucket[digit_value].push_back(A[j]);
		}

		// clear A 
        A.clear();

        // combine all buckets in order back into A
        for ( int j = 0; j < k; j++){
			// copy bucket[j] into A
            std::copy(bucket[j].begin(), bucket[j].end(),std::back_inserter(A));
            // clear bucket[j]
            bucket[j].clear();
		}
		
	}
	
}
