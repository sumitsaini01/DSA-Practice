/*
LeetCode Question number: 643
Maximum Average Subarray I (Easy) 
*/

#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size of the array" << endl;
    cin >> size;

    int k;
    cout << "Enter the value of subarray size" << endl;
    cin >> k;

    int nums[size];
    cout << "Enter the elements of the array" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    long long int maxSum;
    for (int i = 0; i < k; i++)
    {
        maxSum += nums[i];
    }

    int left = 0;
    int right = k - 1;
    long long int sum = maxSum;

    while (right < size - 1)
    {
        sum -= nums[left];
        left++;
        right++;
        sum += nums[right];
        maxSum = max(maxSum, sum);    // for max method, both of it's arguments should be same data type
    }
    cout << (double)maxSum / k;  // casting into double for large array 
    return 0;
}