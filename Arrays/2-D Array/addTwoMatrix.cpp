#include <iostream>
using namespace std;

void addTwoMatrix(int *arr1, int *arr2, int row1, int col1, int row2, int col2)
{
    int *result = new int[row1 * col1];
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            // result[i*col1+j] = arr1[i*col1+j] + arr2[i*col2+j];
            result[i * col1 + j] = arr1[i * col1 + j] + arr2[i * col1 + j]; // Corrected to use col1 for both matrices
        }
    }
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cout << result[i * col1 + j] << " ";
        }
        cout << endl;
    }
    delete[] result;
}

int main()
{
    int row1, col1, row2, col2;
    cout << "Enter the number of rows and columns for the first matrix: " << endl;
    cin >> row1 >> col1;
    cout << "Enter the number of rows and columns for the second matrix: " << endl;
    cin >> row2 >> col2;

    int *arr1 = new int[row1 * col1];
    int *arr2 = new int[row2 * col2];

    cout << "Enter the elements of the first matrix: " << endl;
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cin >> arr1[i * col1 + j];
        }
    }

    cout << "Enter the elements of the second matrix: " << endl;
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            cin >> arr2[i * col2 + j];
        }
    }

    addTwoMatrix(arr1, arr2, row1, col1, row2, col2);

    delete[] arr1;
    delete[] arr2;
    return 0;
}