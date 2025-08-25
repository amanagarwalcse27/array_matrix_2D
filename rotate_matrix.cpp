//rotate krna h matrix ko 90 degree clockwise
/*
Note:

90 = transpose + reverse row
180 = reverse row + reverse column
270 = transpose + reverse col
*/

//TC = O(n^2) + O(n^2)
void rotate(vector<vector<int>>& mat) 
    {
        int row = mat.size();
        int col = mat[0].size();

        //phle transpose nikalo 
        for(int i = 0; i < row;i++)
        {
            for(int j = 0 ; j <=i;j++)  //lower triangular wale se
            {
               swap(mat[i][j],mat[j][i]);
            }
        }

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