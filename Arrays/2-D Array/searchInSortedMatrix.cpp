#include <iostream>
using namespace std;

void searchInSortedMatrix(int *arr, int row, int col, int target)
{
    int i = 0;
    int j = col - 1;

    while (i < row && j >= 0) // Stay inside matrix bounds
    {
        int current = arr[i * col + j]; // Flat 1D lookup for (i, j)

        if (current == target)
        {
            cout << "Element found at Index: " << i << " " << j << endl;
            return;
        }
        else if (current > target)
        {
            j--; // Current value is too big, move left to smaller numbers
        }
        else
        {
            i++; // Current value is too small, move down to larger numbers
        }
    }

    cout << "Not found" << endl;
}

int main()
{
    int row, col, target;
    cout << "Enter the number of rows and columns: " << endl;
    cin >> row >> col;
    cout << "Enter the target element: " << endl;
    cin >> target;

    int *arr = new int[row * col];
    // int arr[row][col];
    cout << "Enter the elements of the matrix: " << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i * col + j];
            // cin >> arr[i][j];
        }
    }

    searchInSortedMatrix(arr, row, col, target);

    // for (int i = 0; i < row; i++)
    // {
    //     for (int j = col - 1; j >= 0; j--)
    //     {
    //         if (arr[i][j] > target)
    //         {
    //             j--;
    //         }
    //         else if (arr[i][j] < target)
    //         {
    //             i++;
    //         }
    //         else if (arr[i][j] == target)
    //         {
    //             cout << "Element found at Index: " << i << " " << j << endl;
    //             break;
    //         }
    //         else
    //         {
    //             cout << "Element not found" << endl;
    //             break;
    //         }
    //     }
    // }

    delete[] arr; // Free the allocated memory

    return 0;
}