#include <iostream>
using namespace std;

/*
3-Line Revision Cheat Sheet
Why int *arr? arr[][col] needs a compile-time constant col in standard C++.
Why i * column + j? Memory is 1D; skip i full rows, then step j items.
Why new int[row * column] + delete[]? Lets row and column come from cin without vectors, and cleans up memory after.
*/

// Takes a flat 1D pointer instead of arr[][column] because C++ needs a fixed column size in 2D array parameters
void print2DArrayRowwise(int *arr, int row, int column)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cout << arr[i * column + j] << " "; // Jump i rows, then move j columns forward (row-major)
        }
        cout << endl;
    }
}

void print2DArrayColumnwise(int *arr, int row, int column)
{
    for (int i = 0; i < column; i++) // Outer loop = column (fixed), inner loop = row (moves down)
    {
        for (int j = 0; j < row; j++)
        {
            cout << arr[j * column + i] << " "; // Swap i and j to read top-to-bottom in column i
        }
        cout << endl;
    }
}

int main()
{
    int row, column;
    cout << "Enter the number of rows: " << endl;
    cin >> row;
    cout << "Enter the number of columns: " << endl;
    cin >> column;

    // Runtime sizes (from cin) can't use standard C++ int arr[row][column]; allocate one flat block instead
    int *arr = new int[row * column];
    cout << "Enter the elements of 2-D array: " << endl;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cin >> arr[i * column + j]; // Store (i, j) at its 1D offset so cin gets an int, not a whole row
        }
    }

    print2DArrayRowwise(arr, row, column); // Pass arr directly (already int*), not *arr
    print2DArrayColumnwise(arr, row, column);

    delete[] arr; // Free heap memory allocated with new[] to avoid leaks
    return 0;
}