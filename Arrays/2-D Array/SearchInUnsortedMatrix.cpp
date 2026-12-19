#include <iostream>

using namespace std;

void SearchInUnsortedMatrix(int *arr, int row, int col, int target)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (arr[i * col + j] == target)
            {
                cout << "Element found at Index: " << i << " " << j << endl;
            }
        }
    }
    cout << "Element not found" << endl;
}

int main()
{
    int row, col, target;
    cout << "Enter the number of rows and columns: " << endl;
    cin >> row >> col;
    cout << "Enter the target element: " << endl;
    cin >> target;

    int *arr = new int[row * col];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i * col + j];
        }
    }

    SearchInUnsortedMatrix(arr, row, col, target);

    delete[] arr; // Free the allocated memory

    return 0;
}