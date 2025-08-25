#include <bits/stdc++.h>
using namespace std;

// Function to print a 2D matrix
// Parameters:
// a   -> 2D vector containing matrix elements
// n   -> number of rows
// m   -> number of columns
void print(vector<vector<int>> a, int n, int m)
{
    // Loop through each row
    for (int i = 0; i < n; i++)
    {
        // Loop through each column in the row
        for (int j = 0; j < m; j++)
        {
            cout << a[i][j] << " "; // print element with space
        }
        cout << endl; // move to next line after each row
    }
}

int main()
{
    int n, m;
    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;

    // Declare a 2D vector of size n x m
    vector<vector<int>> matrix(n, vector<int>(m));

    // Input elements in the matrix
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> matrix[i][j];
        }
    }

    // Output the matrix
    cout << "\nMatrix is:\n";
    print(matrix, n, m);

    return 0;
}
