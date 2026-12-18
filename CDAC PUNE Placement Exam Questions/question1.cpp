#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int firstCharAppearingTwice(const string &s)
{
    unordered_map<char, int> freq;

    for (char c : s)
    {
        freq[c]++;
    }

    for (int i = 0; i < s.size(); ++i)
    {
        if (freq[s[i]] == 2)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    int index = firstCharAppearingTwice(input);
    if (index != -1)
    {
        cout << "The index of the first character that appears twice is: " << index << endl;
    }
    else
    {
        cout << "No character appears twice." << endl;
    }
    return 0;
}