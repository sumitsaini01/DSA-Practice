/*
LeetCode Question Number: 239
239. Sliding Window Maximum
*/

#include <iostream>
#include <algorithm>
#include <deque>
#include <vector>
using namespace std;

// Brute Force Approach
// Time Complexity: O(n^2)
vector<int> maxSlidingWindow(vector<int> &nums, int k)
{
    int size = nums.size() - k + 1;
    vector<int> result(size);

    for (int i = 0; i < size; i++)
    {
        int curMax = nums[i];
        for (int j = i + 1; j < i + k; j++)
        {
            curMax = max(curMax, nums[j]);
        }
        result[i] = curMax;
    }

    for (int i = 0; i < size; i++)
    {
        cout << result[i] << " ";
    }
    return result;
}

vector<int> maxSlidingWindowUsingDeque(vector<int> &nums, int k)
{
    int size = nums.size();
    int resultsize = nums.size() - k + 1;
    vector<int> result(resultsize);

    // Stores indices; front is always max in current window
    deque<int> dq;

    for (int i = 0; i < size; i++)
    {
        // 1. Remove indices outside the window [i-k+1 ... i]
        while (!dq.empty() && dq.front() <= i - k)
        {
            dq.pop_front();
        }

        // 2. Maintain decreasing values so smaller older elements can't win later
        while (!dq.empty() && nums[dq.back()] <= nums[i])
        {
            dq.pop_back();
        }

        dq.push_back(i);

        // 3. Record answer once the first full  window of size k is formed
        if (i >= k - 1)
        {
            result[i - k + 1] = nums[dq.front()];
        }
    }

    for (int i = 0; i < size; i++)
    {
        cout << result[i] << " ";
    }
    return result;
}

int main()
{
    int size;
    cout << "Enter the size of the array" << endl;
    cin >> size;

    int k;
    cout << "Enter the value of subarray size" << endl;
    cin >> k;

    vector<int> nums(size);
    cout << "Enter the elements of the array" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> nums[i];
    }

    maxSlidingWindow(nums, k);
    maxSlidingWindowUsingDeque(nums, k);

    return 0;
}