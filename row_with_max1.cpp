//row wise sorted h hme woh row nikalni h jisme max_1 ho
int rowWithMax1s(vector<vector<int>> &matrix, int row, int col) 
{
    /* hr row ke liye binary search or using lower bound
    //TC = O(n log m)
    int index = -1;
    int max_1 = -1;

for(int i = 0; i < row; i++)
{
    // first occurrence of 1
    int lb = lower_bound(matrix[i].begin(), matrix[i].end(), 1) - matrix[i].begin();

    if(lb != col)  // agr ek bhi 1 nhi mila row me toh last column ke agle wale ka index dega jo ki col size ke barabar hoga
    {
        int count = col - lb;  // number of 1s in this row

        if(count > max_1)
        {
            index = i;   // 0-based index, agar 1-based chahiye to i+1 karo
            max_1 = count;
        }
    }
}

return index;
*/
//using  TC = O(n+m)
  int i = 0;
  int j = col -1;  //right top se chalu

  int index = -1;
  int max_1 = -1;

  while (i < row && j >= 0) 
  {
        if (matrix[i][j] == 1) 
    {
        int first_1_index = j;           // current 1 ka column index
        j--;                             // left move

        int total_1 = col - first_1_index;  // total 1s in this row

        if (total_1 > max_1) 
        {
            max_1 = total_1;
            index = i;   // 0-based index, agar 1-based chahiye to i+1 karo
        }
    } 
        else 
        {  //left most column me 1 nhi yaani us row me 1 nhi hoga
            i++;  // neeche move karo
        }
  }

  return index;
}

  