/*
83. Majority Element-I
Given an integer array nums of size n, return the majority element of the array.
The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

Example 1:
Input: nums = [7, 0, 0, 1, 7, 7, 2, 7, 7]
Output: 7
Explanation: The number 7 appears 5 times in the 9 sized array

Example 2:
Input: nums = [1, 1, 1, 2, 1, 2]
Output: 1
Explanation: The number 1 appears 4 times in the 6 sized array
*/

#include <iostream>
#include <map>
using namespace std;

int method1(int arr[], int size)
{
    map<int, int> mp;
    for (int i = 0; i < size; i++)
    {
        int key = arr[i];
        mp[key]++;
    }
    for (const auto &i : mp)
    {
        if (i.second > size / 2)
        {
            return i.first;
        }
    }
    return -1; 
}

int Method2(int arr[], int size)
{
    int count = 0;
    int candidate = -1;

    for (int i = 0; i < size; i++)
    {
        if (count == 0)
        {
            candidate = arr[i];
            count = 1;
        }
        else if (arr[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    return candidate;
}

int Method3(int arr[], int size)
{
    for(int i=0; i<size;i++){
        
    }
}

int main()
{
    int arr[] = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    int resultM1 = method1(arr, size);
    cout << "Majority Element (Method 1): " << resultM1 << endl;

    int resultM2 = Method2(arr, size);
    cout << "Majority Element (Method 2): " << resultM2 << endl;


    return 0;
}