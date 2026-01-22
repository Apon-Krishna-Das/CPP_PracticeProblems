// 3x3 matrix sub
#include <iostream>
using namespace std;
int main()
{
    int arr1[3][3];
    int arr2[3][3];
    int arr3[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> arr1[i][j];
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> arr2[i][j];
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr3[i][j] = arr1[i][j] - arr2[i][j];
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr3[i][j];
        }
    }
}

// sum of row and col
#include <iostream>
using namespace std;

int main()
{
    const int r = 3, c = 3;
    int a[r][c];

    // Input
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << "Enter element at [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> a[i][j];
        }
    }

    // Row sums
    cout << "\nSum along the rows:\n";
    for (int i = 0; i < r; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < c; j++)
        {
            rowSum += a[i][j];
        }
        cout << "Row " << i + 1 << ": " << rowSum << endl;
    }

    // Column sums
    cout << "\nSum along the columns:\n";
    for (int j = 0; j < c; j++)
    {
        int colSum = 0;
        for (int i = 0; i < r; i++)
        {
            colSum += a[i][j];
        }
        cout << "Column " << j + 1 << ": " << colSum << endl;
    }

    return 0;
}