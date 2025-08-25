#include<bits/stdc++.h>
using namespace std;

//even columns ke row ko upr se niche 
//odd columns me row ko niche se upr ki trf print krna h 
void wave_form(vector<vector<int>> a)
{
    int row = a.size();
    int col = a[0].size();

    for(int j = 0; j < col;j++)
    {
        //if even column
        if( j % 2 == 0)
        {
            for(int i = 0; i < row;i++)
            {
                cout<<a[i][j];
            }
        }

        else
        { //if odd column row niche se upr ki trf print krni h
            for(int i = row - 1; i >= 0;i--)
            {
                cout<<a[i][j];
            }
        }
    }

}

   
  
