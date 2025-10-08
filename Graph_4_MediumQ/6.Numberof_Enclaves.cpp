#include<iostream>
#include<vector>
#include<queue>
using namespace std;




int numberOfEnclaves(vector<vector<int>> &grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        int vis[n][m] = {0};
        queue<pair<int,int>> q;
        
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                // 1st row , last row, first col, last col
                if(i==0 || i==n-1 || j==0 || j==m-1)
                {
                    if(  grid[i][j] == 1)
                    {
                      q.push({i,j});
                      vis[i][j] = 1;
                    }
                }
            }
        }
        
        int delrow[] = {-1,0,+1,0};
        int delcol[] = {0,+1,0,-1};
        // BFS
        while(!q.empty())
        {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            
            // 4D traversal
            for(int i=0;i <4; i++)
            {
                int nrow = row+delrow[i];
                int ncol = col + delcol[i];
                
                if(nrow>=0 &&nrow<n && ncol >=0 && ncol <m  && !vis[nrow][ncol] && grid [nrow][ncol] == 1)
                {
                    vis[nrow][ncol] = 1;
                    q.push({nrow,ncol});
                }
            }
        }
        
        // now count the enclaves
        int count =0;
        for(int i=0;i <n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(!vis[i][j] && grid[i][j] == 1)
                {
                    count++;
                }
            }
        }
        
        return count;
    }


    int main()
    {

       vector<vector<int>> grid = {{0, 0, 0, 0},
            {1, 0, 1, 0},
            {0, 1, 1, 0},
            {0, 0, 0, 0}};

        cout<< numberOfEnclaves(grid) ;  // o/p is 3

      
        return 0;
    }