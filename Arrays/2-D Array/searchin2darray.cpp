#include <iostream>
using namespace std;

int efficientSearchIn2DArray(int arr[][3], int rows, int cols, int target)
{
    int i = 0;
    int j = cols - 1;

    while (i < rows && j >= 0)
    {
        if (arr[i][j] == target)
        {
            return 1;
        }
        else if (arr[i][j] > target)
        {
            j--;
        }
        else
        {
            i++;
        }
    }
    return 0;
}

int main()
{
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};

    int target = 5;
    int result = efficientSearchIn2DArray(arr, 3, 3, target);

    if (result)
    {
        cout << "Target " << target << " found in the array." << endl;
    }
    else
    {
        cout << "Target " << target << " not found in the array." << endl;
    }

    return 0;
}