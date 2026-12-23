/*
LeetCode Question Number: 340
340. Longest Substring with At Most K Distinct Characters
*/

#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;

int maxLengthBetter(string s, int k)
{
    int maxLen = 0, left = 0, right = 0;
    unordered_map<char, int> mp;
    int size = s.size();
    while (right < size)
    {
        mp[s[right]]++;
        while (mp.size() > k)
        {
            mp[s[left]]--;
            if (mp[s[left]] == 0)
            {
                mp.erase(mp[s[left]]);
            }
            left++;
        }
        if (mp.size() <= k)
        {
            maxLen = max(maxLen, right - left + 1);
        }
        right++;
    }
    return maxLen;
}

int maxLengthOptimal(string s, int k)
{
    int maxLen = 0, right = 0, left = 0;
    int size = s.size();
    unordered_map<char, int> mp;
    while (right < size)
    {
        mp[s[right]]++;
        if (mp.size() > k)
        {
            mp[s[left]]--;
            if (mp[s[left] == 0])
            {
                mp.erase(mp[s[left]]);
            }
            left++;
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
    string s;
    cout << "Enter the string: " << endl;
    getline(cin, s);

    int k;
    cout << "Enter the value of K: " << endl;
    cin >> k;

    int result1 = maxLengthBetter(s, k);
    int result2 = maxLengthOptimal(s, k);

    cout << result1 << " " << result2 << endl;

    return 0;
}