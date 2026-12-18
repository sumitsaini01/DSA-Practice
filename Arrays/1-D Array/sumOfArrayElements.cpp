#include <iostream>
using namespace std;

int sumOfElements(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int main()
{
    int arr[5] = {4, 1, 7, 5, 10};

    int result = sumOfElements(arr, 5);
    cout << "Sum of array elements is: " << result << endl;

    return 0;
}