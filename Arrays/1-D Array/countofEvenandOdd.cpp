#include <iostream>
using namespace std;

int countEvenElements(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count++;
        }
    }
    return count;
}

int countOddElements(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 != 0)
        {
            count++;
        }
    }
    return count;
}
int main()
{

    int arr[5] = {4, 1, 5, 7, 10};

    int evenCount = countEvenElements(arr, 5);
    int oddCount = countOddElements(arr, 5);

    cout << "Count of even elements in this array is: " << evenCount << endl;
    cout << "Count of odd elements in this array is: " << oddCount << endl;
    return 0;
}