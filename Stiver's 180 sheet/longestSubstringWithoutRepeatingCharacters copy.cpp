/*
LeetCode Question Number: 3
3. Longest Substring Without Repeating Characters
*/

#include <iostream>
#include<string>
#include <algorithm>

using namespace std;

int main()
{
    string s;
    cout << "Enter the String: " << endl;
    getline(cin, s);

    int size = s.size();

    int hash[256];
    /*
    hash[256] = {-1}  --> this will only put -1 on first index (index 0)
    for to fill hash array we are using fill function from algorithm header file which fil hash with -1 on every index
    */
    fill(hash, hash + 256, -1);   

    /*
    Another method for fill array with a value is: 
    std::array<int, 256> ={-1} 
            OR
    vector<int>(256, -1)
    */

    int left = 0, right = 0, maxLen = 0;

    while (right < size)
    {
        if (hash[s[right]] != -1)
        {
            if (hash[s[right]] >= left)
            {
                left = hash[s[right]] + 1;
            }
        }
        int Len = right - left + 1;
        maxLen = max(maxLen, Len);
        hash[s[right]] = right;
        right++;
    }

    cout << "The Maximum Sub String Lenght: " << maxLen << endl;
}
