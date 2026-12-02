Advent of Code 2026 -Day 1

Problem:-

Input:- It gives input.txt containing the integer id's.

There are two parts in problem 
part 1:- We have to find the three most appeared id's product
part2:- We have to find the three least appeared id's product

Approach:-

1.Read the input from input.txt
2.Store the input in vector of integers
3.Take an unordered map and added id's and store their frequency in it.
4.We have to find three most apperaed ones so take three loops then take max1,max2 and max3 as zero index1 ,index2 ,index3 as zero.
5.In first loop find first most frequently appeared one by maintaining the state and updating and store that index value in index1.(By storing max to this far you have seen).
6.Repeat this for two remainning but add condition that max1!=element in second loop and max1!=element && max2=element this avoids the storing the same id because it ignores previous most appeared id.
7.Then element at index1,index2,index3 products are the answer to part1
8.Part 2 is also same as part 1 but we maintain the state of the minimum one.

Complexity:-

Time Complexity:- O(n)
Space Complexity:- O(n)

Language:-
C++