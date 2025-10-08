#include<iostream>
#include<queue>
#include<vector>
using namespace std;

void BFS(int row, int col , vector<vector<int>> &vis, vector<vector<char>> &grid)
{
        vis[row][col] = 1;
        
        int n = grid.size();
        int m = grid[0].size();
        
        queue<pair<int,int>> q;
        q.push({row,col});
        
        while(!q.empty())
        {
            int row = q.front().first;
            int col = q.front().second;
            
            q.pop();
            
            for(int deltarow = -1; deltarow <= 1; deltarow++)
            {
                for(int deltacol = -1; deltacol <=1; deltacol++)
                {
                    int nrow = row + deltarow;
                    int ncol = col + deltacol;
                    
                    if(nrow >=0 && nrow <n   && ncol >=0 && ncol < m && !vis[nrow][ncol] && grid[nrow][ncol] == '1')
                    {
                        vis[nrow][ncol] = 1;
                        q.push({nrow,ncol});
                    }
                }
            }
        }
}  



int NoIslands(vector<vector<char>> &grid)
{
     int n= grid.size();
        int m= grid[0].size();
        
        
        vector<vector<int>> vis(n,vector<int>(m,0));
        int count =0;
        for(int row=0; row<n; row++)
        {
            for(int col =0; col<m; col++)
            {
                if(!vis[row][col]  && grid[row][col] == '1')
                {
                    count++;
                    BFS(row, col, vis, grid);
                }
            }
        }
        
        return count;
 }


int main()
{
    vector<vector<char>> grid = {{0,1},{1,0},{1,1},{1,0}}; // 1
    //  {{0,1,1,1,0,0,0},{0,0,1,1,0,1,0}}; = 2
    // {{0,1,1,0}, {0,1,1,0},{0,0,1,0},{0,0,0,0},{1,1,0,1}}; = 3

    cout<<NoIslands(grid);
    return 0;
}