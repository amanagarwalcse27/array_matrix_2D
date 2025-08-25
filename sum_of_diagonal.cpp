//dono diagonal ka sum nikalna h
#include<bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    int primarySum = 0, secondarySum = 0;

    //TC = O(n)    
    for (int i = 0; i < n; i++)
    {
        primarySum += matrix[i][i];              // Primary diagonal
        secondarySum += matrix[i][n - i - 1];    // Secondary diagonal
    }

    cout << "Sum of primary diagonal = " << primarySum << endl;
    cout << "Sum of secondary diagonal = " << secondarySum << endl;

    return 0;
}
