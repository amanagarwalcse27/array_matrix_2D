#include<bits/stdc++.h>
using namespace std;

//transpose of matrix nikalna h mtlb row ko column or column ko row bnana h
void Transpose(vector<vector<int>>& mat) 
    {
        //phle reverse kro each row ko
        //then reverse kro eah column ko
        
        
        int row = mat.size();
        int col = mat[0].size();
        
          //then reverse each row
        for(int i = 0; i < row;i++)
        {
            int start = 0; 
            int end = col -1;
            while(start <= end)
            {
                swap(mat[i][start++],mat[i][end--]);
            }
        }
    }
        