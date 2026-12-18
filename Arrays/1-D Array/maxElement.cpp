#include <iostream>
#include <climits>
using namespace std;

int maxElement(int arr[], int size)
{
    int max = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}

int main()
{

    int arr[5] = {4, 1, 7, 5, 10};

    int result = maxElement(arr, 5);
    cout << "Maximum element in this array is: " << result << endl;

    return 0;
}