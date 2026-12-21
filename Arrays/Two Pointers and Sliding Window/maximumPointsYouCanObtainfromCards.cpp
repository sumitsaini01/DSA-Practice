/*
LeetCode Question Number: 1423
Maximum Points You Can Obtain from Cards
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
    int totalsum = 0;
    for (int i = 0; i < size; i++)
    {
        totalsum += nums[i];
    }
    int win = size - k;
    if (win <= 0)
    {
        cout << "The Maximum Score: " << totalsum << endl;
        return 0;
    }

    int windowSum = 0;
    for (int i = 0; i < win; i++)
    {
        windowSum += nums[i];
    }
    int minScore = windowSum;
    for (int i = win; i < size; i++)
    {
        windowSum += nums[i] - nums[i - win];
        minScore = min(minScore, windowSum);
    }
    cout << "The Maximum score :" << totalsum - minScore << endl;

    return 0;
}