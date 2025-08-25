//each row ko reverse krna h matrix ki
#include<bits/stdc++.h>
using namespace std;

void reverseRows(vector<vector<int>>& a, int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        int left = 0, right = m - 1;
        while (left < right)
        {
            swap(a[i][left], a[i][right]);
            left++;
            right--;
        }
    }
}
