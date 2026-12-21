/*
LeetCode Question Number: 1343
Number of Sub-arrays of Size K and Average Greater than or Equal to Threshold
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

    int threshold;
    cout << "Enter the value of threshold" << endl;
    cin >> threshold;

    int nums[size];
    cout << "Enter the elements of the array" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    int count = 0;
    int sum = 0;
    for (int i = 0; i < k - 1; i++) // here we are not including the kth element soo that we can handle rest in a single
    {
        sum += nums[i];
    }
    for (int i = k - 1; i < size; i++) // here we include the kth element or we can say that we are starting from kth term
    {
        sum += nums[i];
        if (sum >= threshold * k)
        {
            // cout << sum << " ";
            count++;
        }
        sum -= nums[i - k + 1];
    }
    cout << count << endl;

    return 0;
}