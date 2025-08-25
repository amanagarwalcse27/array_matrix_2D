vector<int> spiralOrder(vector<vector<int>>& mat) 
    {
        int row = mat.size();  //kitni rows h
        int col = mat[0].size();  //kitne column h
        vector<int> ans;

        int top = 0; //top most row or phli row top h
        int bottom = row -1;  //last row or last row  bottom h
        int left = 0; //leftmost column or phla column left h
        int right = col - 1;  //last column right h

        //ek row me  travese krne  ke liye left to right ya right to left
        //ek col me traverse krne ke liye top to bottom  ya bottom to top

        while(top <= bottom && left <= right)
        {
            //print top 
            for(int j = left; j <= right;j++)
            {
                ans.push_back(mat[top][j]);
            }
            top++;

            //print right 
            for(int i = top ; i <= bottom;i++)
            {
                ans.push_back(mat[i][right]);
            }
            right--;
            
            //print bottom
            if(top <= bottom)
            {  //phle hi top update ho chuka hoga khi phle condition tut n jaaye 
              for(int j = right; j >= left;j--)
              {
                ans.push_back(mat[bottom][j]);
              }
              bottom--;
            }
            
            //print left
           if(left <= right)
           { 
              for(int i = bottom ; i >= top;i--)  //rows me traversal 
              {
                ans.push_back(mat[i][left]);
              }
              left++;
           }
        } 

        return ans; 
    }