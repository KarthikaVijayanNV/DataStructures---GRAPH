#include<iostream>
#include<vector>
#include<set>
using namespace std;




void DFS(int row,int col,vector<vector<int>> &vis,vector<vector<int>> &grid,
        vector<pair<int,int>>&Vec , int row0, int col0)
        {
              int n = grid.size();
              int m= grid[0].size();
        
            vis[row][col] = 1;
            Vec.push_back({row-row0, col-col0}); // reduce the base point and store
            
            // 4D traversal
            int delrow[] = {-1,0,+1,0};
            int delcol[] = {0,+1,0,-1};
            
            //traverse
            for(int i=0; i<4; i++)
            {
                int nrow = row + delrow[i];
                int ncol = col + delcol[i];
                
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && 
                grid[nrow][ncol] ==1)
                {
                    DFS(nrow,ncol,vis,grid,Vec,row0,col0);
                }
            }
                
        }
  
    int countDistinctIslands(vector<vector<int>>& grid) {
        int n = grid.size();
        int m= grid[0].size();
        
        vector<vector<int>> vis(n,vector<int>(m,0));
        set<vector<pair<int,int>>> st; //set 
        
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(!vis[i][j] &&  grid[i][j] == 1)
                {
                    vector<pair<int,int>> Vec;
                    DFS(i,j,vis,grid,Vec,i,j);
                    st.insert(Vec);   // set
                    
                }
            }
        }
        
        return st.size();
    }


    int main()
    {

        vector<vector<int>> grid = {{1, 1, 0, 0, 0},
            {1, 1, 0, 0, 0},
            {0, 0, 0, 1, 1},
            {0, 0, 0, 1, 1}};

            cout<< countDistinctIslands(grid); // o/p is 1
 
        return 0;
    }