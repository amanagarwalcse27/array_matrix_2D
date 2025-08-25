//agr rows bhi sorted h and columns bhi such that the 2d matrix converts to single flattened 1 d array

//naive approach O(n^2) using linear search

        //method2 hr row ke liye binary search O(n + logm)  //kyunki ek hi row ke liye chlega while loop
        /*
        int row = mat.size();
        int col = mat[0].size();

        for(int i = 0; i < row;i++)
        {
            if(mat[i][0] <= target && target <= mat[i][col-1])
            {
                int start = 0;
                int end = col-1;
                while(start <= end)
                {
                    int mid = start + (end - start)/2;
                    if(mat[i][mid] == target) return true;

                    else if(mat[i][mid] > target) end = mid-1;

                    else start = mid +1;
                }
            }

        }

        return false;
        */
        //method 3 using row and column wise sorted
        /*
        int row = mat.size();
        int col = mat[0].size();

        int i = 0 , j = col-1;  //starts from rightmost top corner yaani phle row ka aakhiri elemnt

        //hr elemnt ke liye ya toh left jayenge hr smaller dhudna h toh 
        // ya niche jayenge agr bda chahiye current elemnt se

        while(i >=0 && i < row && j >=0 && j < col)
        {
            if(mat[i][j] == target) return true;

            else if(mat[i][j] > target)  //agr chota chahiye current se toh left me
            {
                j--;
            } 

            else i++;  //hr bda chahiye current se toh niche jayenge

        }

        return false;

        //method 4 convert to 1d flattened array
        