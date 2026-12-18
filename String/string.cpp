#include <iostream>
#include <string.h>
using namespace std;

int indexOftheFirstCharaterIfappearTwic(string s)
{
    int size = s.size();
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (s[i] == s[j])
            {
                return i;
            }
        }
    }
    return -1;
}

// in time complexity O(n) and space complexity O(1)
int indexOftheFirstCharaterIfappearTwicOptimized(string s)
{
    int size = s.size();
    int count[256] = {0}; // Assuming ASCII characters
    for (int i = 0; i < size; i++)
    {
        count[s[i]]++;
        if (count[s[i]] == 2)
        {
            return i-1;
        }
    }
    return -1;
}

int main()
{
    string s;
    cout << "Enter the string: ";
    getline(cin, s);
    int index = indexOftheFirstCharaterIfappearTwic(s);
    int optimizedIndex = indexOftheFirstCharaterIfappearTwicOptimized(s);
    if (index != -1)
    {
        cout << "The index of the first character that appears twice is: " << index << endl;
    }
    else
    {
        cout << "No character appears twice." << endl;
    }
    if (optimizedIndex != -1)
    {
        cout << "The index of the first character that appears twice (optimized) is: " << optimizedIndex << endl;
    }
    else
    {
        cout << "No character appears twice (optimized)." << endl;
    }
    return 0;
}
