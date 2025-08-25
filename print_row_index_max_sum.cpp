//us row ka index print krana h jiska maximum sum ho
#include<bits/stdc++.h>
using namespace std;

void  print(vector<vector<int>> a, int n, int m)
{
    int max_sum = INT_MIN;
    int index = -1;
    // Loop through each row
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        // Loop through each column in the row
        for (int j = 0; j < m; j++)
        {
            sum += a[i][j];
        }

        if(sum > max_sum)
        {
            max_sum = sum;
            index = i;
        }
    }

   cout<<"Maximum row sum is "<<max_sum<<"index is"<<index<<endl;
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
    print(matrix, n, m);

    return 0;
}



