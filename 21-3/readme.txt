/* CS21 - assignment 3
 * QuickSort
 * Alan Pacheco
 * 04alan.pacheco@gmail.com
 * */

Conclusion: 

myConstant = 10;

empty file returned nothing

I tested 3 different file times of the same size, 3 million integers. There was a random, ascending and descending order. First I tested values 10 100 1000 10000 100000.
After that i narrowed down on the values that gave the best times. I noticed there wasn't much time varience between the unsorted set and the descending set but for the ascending list of integers there was the most varience in times. This was expected this our algorithm's weakpoint is sorted data. 

I choose myConstant based off the times of the ascending list. When I narrowed down the interval 0-30 increments by 1 I noticed that values below 20 were mostly preferred. I chose 10 since it appeared to have the most drastic difference ( although the preformance diffrence was rather small ). I refrained from using the smallest time since there seemed to be some noise that might be a one off.

Recommended test cases:
0. Empty file
1. 3 million (random)
2. 3 million (descending)
3. 3 million (ascending)

file size: 3000000 myConstant: 999999999 time (seconds): 1.15419

1. 3 million random - no varience 
file size: 3000000 myConstant: 0 time (seconds): 1.11496 ------
file size: 3000000 myConstant: 10 time (seconds): 1.09137
file size: 3000000 myConstant: 100 time (seconds): 1.09004 ----
file size: 3000000 myConstant: 1000 time (seconds): 1.10516
file size: 3000000 myConstant: 10000 time (seconds): 1.11178
file size: 3000000 myConstant: 100000 time (seconds): 1.15348
file size: 3000000 myConstant: 1000000 time (seconds): 1.1546
file size: 3000000 myConstant: 10000000 time (seconds): 1.29715 

2. 3 million ascending - lowest values around 0 - 100  
file size: 3000000 myConstant: 0 time (seconds): 0.702692 ----
file size: 3000000 myConstant: 10 time (seconds): 0.845343
file size: 3000000 myConstant: 100 time (seconds): 2.71453----
file size: 3000000 myConstant: 1000 time (seconds): 19.1945
file size: 3000000 myConstant: 10000 time (seconds): 142.548

3. 3 million descending 
file size: 3000000 myConstant: 0 time (seconds): 1.45909 ----
file size: 3000000 myConstant: 10 time (seconds): 1.46634----
file size: 3000000 myConstant: 100 time (seconds): 2.35824
file size: 3000000 myConstant: 1000 time (seconds): 11.2167
file size: 3000000 myConstant: 10000 time (seconds): 87.1763

# narrowing down between 0 - 100

1. 3 million random - works fine little varience 
file size: 3000000 myConstant: 0 time (seconds): 1.12483
file size: 3000000 myConstant: 10 time (seconds): 1.05775
file size: 3000000 myConstant: 20 time (seconds): 1.0514
file size: 3000000 myConstant: 30 time (seconds): 1.04823
file size: 3000000 myConstant: 40 time (seconds): 1.049
file size: 3000000 myConstant: 50 time (seconds): 1.06069
file size: 3000000 myConstant: 60 time (seconds): 1.11085
file size: 3000000 myConstant: 70 time (seconds): 1.18347
file size: 3000000 myConstant: 80 time (seconds): 1.19538
file size: 3000000 myConstant: 90 time (seconds): 1.19046
file size: 3000000 myConstant: 100 time (seconds): 1.19362

                                      
2. 3 million ascending
file size: 3000000 myConstant: 0 time (seconds): 0.666885 -- lower values (range)
file size: 3000000 myConstant: 10 time (seconds): 0.834854
file size: 3000000 myConstant: 20 time (seconds): 0.853672
file size: 3000000 myConstant: 30 time (seconds): 1.16031 
file size: 3000000 myConstant: 40 time (seconds): 1.15098 -- lower value (range)
file size: 3000000 myConstant: 50 time (seconds): 1.58697
file size: 3000000 myConstant: 60 time (seconds): 1.56988
file size: 3000000 myConstant: 70 time (seconds): 1.71104
file size: 3000000 myConstant: 80 time (seconds): 1.84564
file size: 3000000 myConstant: 90 time (seconds): 2.59139
file size: 3000000 myConstant: 100 time (seconds): 2.71397

3. 3 million descending - some but  not significant varience 
file size: 3000000 myConstant: 0 time (seconds): 1.66623 -- lower values (range)
file size: 3000000 myConstant: 10 time (seconds): 1.70013
file size: 3000000 myConstant: 20 time (seconds): 1.76868
file size: 3000000 myConstant: 30 time (seconds): 1.75294 -- lower values (range)
file size: 3000000 myConstant: 40 time (seconds): 2.0685
file size: 3000000 myConstant: 50 time (seconds): 1.81279
file size: 3000000 myConstant: 60 time (seconds): 1.82171
file size: 3000000 myConstant: 70 time (seconds): 1.90647
file size: 3000000 myConstant: 80 time (seconds): 2.00447
file size: 3000000 myConstant: 90 time (seconds): 2.52587
file size: 3000000 myConstant: 100 time (seconds): 2.44298


# narrowing down between 0 - 30
1. random
file size: 3000000 myConstant: 0 time (seconds): 1.08328
file size: 3000000 myConstant: 5 time (seconds): 1.10445
file size: 3000000 myConstant: 10 time (seconds): 1.19585
file size: 3000000 myConstant: 15 time (seconds): 1.09457
file size: 3000000 myConstant: 20 time (seconds): 1.06643
file size: 3000000 myConstant: 25 time (seconds): 1.15122
file size: 3000000 myConstant: 30 time (seconds): 1.18036


2. ascending
file size: 3000000 myConstant: 0 time (seconds): 0.666206 -- lower values (range)
file size: 3000000 myConstant: 5 time (seconds): 0.689
file size: 3000000 myConstant: 10 time (seconds): 0.800748
file size: 3000000 myConstant: 15 time (seconds): 0.799372
file size: 3000000 myConstant: 20 time (seconds): 0.827954 -- lower values (range)
file size: 3000000 myConstant: 25 time (seconds): 1.05638
file size: 3000000 myConstant: 30 time (seconds): 1.24521


3. descending - little varience 
file size: 3000000 myConstant: 0 time (seconds): 1.54681
file size: 3000000 myConstant: 5 time (seconds): 1.48709
file size: 3000000 myConstant: 10 time (seconds): 1.52996
file size: 3000000 myConstant: 15 time (seconds): 1.55374
file size: 3000000 myConstant: 20 time (seconds): 1.59491
file size: 3000000 myConstant: 25 time (seconds): 1.64552
file size: 3000000 myConstant: 30 time (seconds): 1.60121

1. random 
file size: 3000000 myConstant: 0 time (seconds): 1.07874
file size: 3000000 myConstant: 1 time (seconds): 1.06332
file size: 3000000 myConstant: 2 time (seconds): 1.1708
file size: 3000000 myConstant: 3 time (seconds): 1.17017
file size: 3000000 myConstant: 4 time (seconds): 1.35293
file size: 3000000 myConstant: 5 time (seconds): 1.09452
file size: 3000000 myConstant: 6 time (seconds): 1.14445
file size: 3000000 myConstant: 7 time (seconds): 1.0762
file size: 3000000 myConstant: 8 time (seconds): 1.09604
file size: 3000000 myConstant: 9 time (seconds): 1.07103
file size: 3000000 myConstant: 10 time (seconds): 1.10862
file size: 3000000 myConstant: 11 time (seconds): 1.06103 
file size: 3000000 myConstant: 12 time (seconds): 1.3342
file size: 3000000 myConstant: 13 time (seconds): 1.18894
file size: 3000000 myConstant: 14 time (seconds): 1.18245
file size: 3000000 myConstant: 15 time (seconds): 1.1393
file size: 3000000 myConstant: 16 time (seconds): 1.19051
file size: 3000000 myConstant: 17 time (seconds): 1.1429
file size: 3000000 myConstant: 18 time (seconds): 1.21029
file size: 3000000 myConstant: 19 time (seconds): 1.21026
file size: 3000000 myConstant: 20 time (seconds): 1.20777
file size: 3000000 myConstant: 21 time (seconds): 1.1337
file size: 3000000 myConstant: 22 time (seconds): 1.10807
file size: 3000000 myConstant: 23 time (seconds): 1.22729
file size: 3000000 myConstant: 24 time (seconds): 1.08961
file size: 3000000 myConstant: 25 time (seconds): 1.10485
file size: 3000000 myConstant: 26 time (seconds): 1.15299
file size: 3000000 myConstant: 27 time (seconds): 1.04698 -- lowest in this batch
file size: 3000000 myConstant: 28 time (seconds): 1.10375 
file size: 3000000 myConstant: 29 time (seconds): 1.12515
file size: 3000000 myConstant: 30 time (seconds): 1.07466

2. ascending - little varience but tends to prefer 20 and below 
file size: 3000000 myConstant: 0 time (seconds): 0.796979 -- lower values (range)
file size: 3000000 myConstant: 1 time (seconds): 0.65791 
file size: 3000000 myConstant: 2 time (seconds): 0.679976
file size: 3000000 myConstant: 3 time (seconds): 0.646113 - lowest in this batch
file size: 3000000 myConstant: 4 time (seconds): 0.687066
file size: 3000000 myConstant: 5 time (seconds): 0.677124
file size: 3000000 myConstant: 6 time (seconds): 0.694406
file size: 3000000 myConstant: 7 time (seconds): 0.698204
file size: 3000000 myConstant: 8 time (seconds): 0.681331
file size: 3000000 myConstant: 9 time (seconds): 0.753134
file size: 3000000 myConstant: 10 time (seconds): 0.798477
file size: 3000000 myConstant: 11 time (seconds): 0.856754
file size: 3000000 myConstant: 12 time (seconds): 0.800721
file size: 3000000 myConstant: 13 time (seconds): 0.819748
file size: 3000000 myConstant: 14 time (seconds): 0.951045
file size: 3000000 myConstant: 15 time (seconds): 0.816714
file size: 3000000 myConstant: 16 time (seconds): 0.792363
file size: 3000000 myConstant: 17 time (seconds): 0.822742
file size: 3000000 myConstant: 18 time (seconds): 0.81184
file size: 3000000 myConstant: 19 time (seconds): 0.835205
file size: 3000000 myConstant: 20 time (seconds): 0.912968 --- lower values (range)
file size: 3000000 myConstant: 21 time (seconds): 1.40185
file size: 3000000 myConstant: 22 time (seconds): 1.13389
file size: 3000000 myConstant: 23 time (seconds): 1.14234
file size: 3000000 myConstant: 24 time (seconds): 1.14273
file size: 3000000 myConstant: 25 time (seconds): 1.12948
file size: 3000000 myConstant: 26 time (seconds): 1.15328
file size: 3000000 myConstant: 27 time (seconds): 1.14662
file size: 3000000 myConstant: 28 time (seconds): 1.05542
file size: 3000000 myConstant: 29 time (seconds): 1.04985
file size: 3000000 myConstant: 30 time (seconds): 1.04537


3. descending 
file size: 3000000 myConstant: 0 time (seconds): 1.58342
file size: 3000000 myConstant: 1 time (seconds): 1.46029
file size: 3000000 myConstant: 2 time (seconds): 1.47697
file size: 3000000 myConstant: 3 time (seconds): 1.45043
file size: 3000000 myConstant: 4 time (seconds): 1.43945 -- lowest in this batch
file size: 3000000 myConstant: 5 time (seconds): 1.44218
file size: 3000000 myConstant: 6 time (seconds): 1.6577
file size: 3000000 myConstant: 7 time (seconds): 1.76495
file size: 3000000 myConstant: 8 time (seconds): 1.88206
file size: 3000000 myConstant: 9 time (seconds): 1.627
file size: 3000000 myConstant: 10 time (seconds): 1.67234
file size: 3000000 myConstant: 11 time (seconds): 1.62151
file size: 3000000 myConstant: 12 time (seconds): 1.61551
file size: 3000000 myConstant: 13 time (seconds): 1.58061
file size: 3000000 myConstant: 14 time (seconds): 1.48779
file size: 3000000 myConstant: 15 time (seconds): 1.59765
file size: 3000000 myConstant: 16 time (seconds): 1.71723
file size: 3000000 myConstant: 17 time (seconds): 1.54293
file size: 3000000 myConstant: 18 time (seconds): 1.53792
file size: 3000000 myConstant: 19 time (seconds): 1.54526
file size: 3000000 myConstant: 20 time (seconds): 1.55578
file size: 3000000 myConstant: 21 time (seconds): 1.5484
file size: 3000000 myConstant: 22 time (seconds): 1.54872
file size: 3000000 myConstant: 23 time (seconds): 1.53664
file size: 3000000 myConstant: 24 time (seconds): 1.62485
file size: 3000000 myConstant: 25 time (seconds): 1.54846
file size: 3000000 myConstant: 26 time (seconds): 1.58841
file size: 3000000 myConstant: 27 time (seconds): 1.74001
file size: 3000000 myConstant: 28 time (seconds): 1.75644
file size: 3000000 myConstant: 29 time (seconds): 1.80116
file size: 3000000 myConstant: 30 time (seconds): 1.73755

 EC test case:
 3 million - lots of dupes
           - random
           - ascending
           - descending


