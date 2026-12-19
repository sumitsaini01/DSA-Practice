#include <iostream>
using namespace std;

void printPrincipleDiagonalElements(int *arr, int row, int col)
{
    cout << "Principle Diagonal Elements: ";
    for (int i = 0; i < row; i++)
    {
        cout << arr[i * col + i] << " "; // arr[i*col+i] gives the element at (i, i) which is the principle diagonal element (row index = column index)
    }
    cout << endl;
}

void printSecondaryDiagonalElements(int *arr, int row, int col)
{
    cout << "Secondary Diagonal Elements: ";
    for (int i = 0; i < row; i++)
    {
        cout << arr[i * col + (col - 1 - i)] << " "; // arr[i*col+(col-1-i)] gives the element at (i, col-1-i) which is the secondary diagonal element (row index + column index = col-1)
    }
    cout << endl;
}

int main()
{
    int row1, col1, row2, col2;
    cout << "Enter the number of rows and columns for the first matrix: " << endl;
    cin >> row1 >> col1;

    int *arr = new int[row1 * col1];
    cout << "Enter the elements of the matrix: " << endl;
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cin >> arr[i * col1 + j];
        }
    }

    printPrincipleDiagonalElements(arr, row1, col1);
    printSecondaryDiagonalElements(arr, row1, col1);

    delete[] arr; // Free heap memory allocated with new[] to avoid leaks

    return 0;
}