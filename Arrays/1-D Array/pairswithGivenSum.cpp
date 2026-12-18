#include <iostream>
#include <unordered_map>
using namespace std;

// time complexity: O(n^2)
int numberofPairs(int arr[], int size, int sum)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        int remaining = sum - arr[i];
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] == remaining)
            {
                count++;
            }
        }
    }
    return count;
}

/* using unordered map
time complexity: O(n)
space complexity: O(n)*/

int numberofPairsUsingMap(int arr[], int size, int sum)
{
    int count = 0;
    unordered_map<int, int> mp;
    for (int i = 0; i < size; i++)
    {
        int remaining = sum - arr[i];
        count += mp[remaining];
        mp[arr[i]]++;
    }
    return count;
}

int main()
{
    int size;
    cout << "Enter the size of array: " << endl;
    cin >> size;

    int arr[size];
    cout << "Enter the elements of array: " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int sum;
    cout << "Enter the sum: " << endl;
    cin >> sum;

    int result1 = numberofPairs(arr, size, sum);
    cout << "Number of pairs with given sum is: " << result1 << endl;

    int result2 = numberofPairsUsingMap(arr, size, sum);
    cout << "Number of pairs with given sum using unordered map is: " << result2 << endl;

    return 0;
}
