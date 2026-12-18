#include <iostream>
using namespace std;
//Using two pointer approach
// void reverseArrayUsingExtraSpace(int arr[], int size)
// {
//     int temp;
//     int newArr[size];
//     for (int i = 0, j = size - 1; i < size; i++, j--)
//     {
//         newArr[j] = arr[i];
//     }

//     for (int i = 0; i < size; i++)
//     {
//         cout << newArr[i] << " ";
//     }
// }

//Using single iteartor 
void reverseArrayUsingExtraSpace(int arr[], int size)
{
    int temp;
    int newArr[size];
    for (int i = 0; i < size; i++)
    {
        newArr[i] = arr[size - 1 - i];
    }

    for (int i = 0; i < size; i++)
    {
        cout << newArr[i] << " ";
    }
}

void reverseArrayUsingTwoPointer(int arr[], int size)
{
    int start = 0;
    int end = size - 1;
    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int size;
    cout << "Enter the size of array: " << endl;
    cin >> size;

    int arr[size];
    cout << "Enter the elements of the array: " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "Reversed array using extra space is: " << endl;
    reverseArrayUsingExtraSpace(arr, size);
    cout << endl;
    cout << "reversed array using two pointer is: " << endl;
    reverseArrayUsingTwoPointer(arr, size);
    cout << endl;

    return 0;
}