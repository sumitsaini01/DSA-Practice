/*
LeetCode Question Number: 1004
1004. Max Consecutive Ones III
*/
#include <iostream>
#include <algorithm>
using namespace std;

/*
nums= {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0}
right start from 0 and move one step at a time untill the subarray has 3 zeros in it 
[1, 1, 1, 0, 0, 0]
then we are shriking the subarray untill it has zeros <= k while maintain the maxLen
[0, 0]
then again we are adding elements in subarray
*/
int longestOneBetter(int nums[], int size, int k) // Time: O(2N)
{
    int left = 0, right = 0, maxLen = 0, zeros = 0;

    while (right < size)
    {
        if (nums[right] == 0)
        {
            zeros++;
        }
        while (zeros > k)
        {
            if (nums[left] == 0)
            {
                zeros--;
            }
            left++;
        }
        if (zeros <= k)
        {
            int len = right - left + 1;
            maxLen = max(maxLen, len);
        }
        right++;
    }
    return maxLen;
}


/*
in this approach we are not shrinking the subarray 
we are maintaining a window which is equal to maxLen when we have zeros > k*/

int longestOneOptimal(int nums[], int size, int k)
{ // Time: O(N)
    int left = 0, right = 0, maxLen = 0, zeros = 0;

    while (right < size)
    {
        if (nums[right] == 0)
        {
            zeros++;
        }
        if (zeros > k)
        {
            if (nums[left] == 0)
            {
                zeros--;
            }
            left++;
        }
        if (zeros <= k)
        {
            int len = right - left + 1;
            maxLen = max(maxLen, len);
        }
        right++;
    }
    return maxLen;
}

int main()
{
    int size;
    cout << "Enter the size of array: " << endl;
    cin >> size;

    int k;
    cout << "Enter the value of k:" << endl;
    cin >> k;

    int nums[size];
    cout << "Enter the elements of array: " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    int result1 = longestOneBetter(nums, size, k);
    int result2 = longestOneOptimal(nums, size, k);

    cout << result1 << " " << result2 << endl;

    return 0;
}