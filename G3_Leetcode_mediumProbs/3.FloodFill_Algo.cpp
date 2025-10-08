#include<iostream>
#include<vector>
using namespace std;

 void DFS(int row, int col, vector<vector<int>>& image ,vector<vector<int>>& ans, int newColor, 
    int deltaRow[], int deltaCol[], int iniColor)
    {
            ans[row][col] = newColor;
            
            //find n and m
            int n = image.size();
            int m = image[0].size();
            
            for(int i=0; i<4; i++)
            {
                int nrow = row + deltaRow[i];
                int ncol = col + deltaCol[i];
                
                if(nrow >=0 && nrow <n && ncol >=0 & ncol <m && image[nrow][ncol] ==iniColor 
                && ans[nrow][ncol] != newColor)
                {
                    DFS(nrow,ncol,image,ans,newColor,deltaRow,deltaCol,iniColor);
                }
            }
            
    }


vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int iniColor = image[sr][sc];
        vector<vector<int>> ans = image;
        
        // 4 direction move
        int deltaRow[] = {-1,0,+1,0};
        int deltaCol[] = {0,+1,0,-1};
        
        DFS(sr,sc,image,ans,newColor,deltaRow,deltaCol, iniColor);
        return ans;
    }


int main()
{
    vector<vector<int>>image = {{1,1,1},{2,2,0},{2,2,2}};
     int sr = 2;
     int sc = 0;
     int newColor = 3;

     vector<vector<int>> ans = floodFill (image,sr,sc,newColor);

     for(auto i : ans)
     {
        for(auto j : i )
        {
            cout<<j<<" ";
        }
        cout<<endl;
     }

    return 0;

}