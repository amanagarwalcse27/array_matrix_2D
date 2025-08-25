#include <bits/stdc++.h>
using namespace std;

// Function to print a 2D matrix
// Parameters:
// a   -> 2D vector containing matrix elements
// n   -> number of rows
// m   -> number of columns
bool search(vector<vector<int>> a, int n, int m,int target)
{
    // Loop through each row
    for (int i = 0; i < n; i++)
    {
        // Loop through each column in the row
        for (int j = 0; j < m; j++)
        {
            if(a[i][j] == target) return 1;
        }
    }

    return 0;
}

int main()
{
    int n, m,target;
    cin>>n>>m>>target;

    // Declare a 2D vector of size n x m
    vector<vector<int>> matrix(n, vector<int>(m));

    // Input elements in the matrix
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> matrix[i][j];
        }
    }

    // Output the matrix
    search(matrix, n, m,target);

    return 0;
}
