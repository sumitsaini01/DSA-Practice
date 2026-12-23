/*
LeetCode Question Number: 904
904. Fruit Into Baskets
*/
#include <iostream>
#include <algorithm>
#include <unordered_map>

using namespace std;

int totalFruitBetter(int nums[], int size, int k)
{
    int left = 0, right = 0, maxLen = 0;
    unordered_map<int, int> mp;

    while (right < size)
    {
        mp[nums[right]]++;
        if (mp.size() > k)
        {
            while (mp.size() > k)
            {
                mp[nums[left]]--;
                if (mp[nums[left]] == 0)
                {
                    mp.erase(nums[left]);
                }
                left++;
            }
        }
        if (mp.size() <= k)
        {
            maxLen = max(maxLen, right - left + 1);
        }
        right++;
    }
    return maxLen;
}

int totalFruitOptimal(int nums[], int size, int k)
{
    int left = 0, right = 0, maxLen = 0;
    unordered_map<int, int> mp;

    while (right < size)
    {
        mp[nums[right]]++;
        if (mp.size() > k)
        {
            while (mp.size() > k)
            {
                mp[nums[left]]--;
                if (mp[nums[left]] == 0)
                {
                    mp.erase(nums[left]);
                }
                left++;
            }
        }
        if (mp.size() <= k)
        {
            maxLen = max(maxLen, right - left + 1);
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

    int result1 = totalFruitBetter(nums, size, k);
    int result2 = totalFruitOptimal(nums, size, k);
    cout << "The Maximum fruits: " << result1 << " " << result2 << endl;

    return 0;
}