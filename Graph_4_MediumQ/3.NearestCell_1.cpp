#include<iostream>  // GFG
#include<vector>
#include<queue>
using namespace std;


vector<vector<int>> NearestCell_having_1(vector<vector<int>>&grid) {
        int n = grid.size();
	    int m = grid[0].size();
	    
	    vector<vector<int>> vis (n, vector<int>(m,0));
	    vector<vector<int>> dist (n,vector<int>(m,0));
	    
	    queue<pair <pair<int,int>,int>> q; // {{i,j},dis};
	    
	    for(int i=0; i<n;i++)
	    {
	        for(int j=0; j<m; j++)
	        {
	            if(grid[i][j] == 1)
	            {
	                q.push({{i,j},0});
	                vis[i][j] = 1;
	            }
	            else
	            {
	                vis[i][j] = 0;
	            }
	        }
	    }
	   
	   int delrow[] = {-1,0,+1,0};
	   int delcol[] = {0,+1,0,-1};
	   
	    while(!q.empty())
	    {
	        int row = q.front().first.first;
	        int col = q.front().first.second;
	        int step = q.front().second;
	        q.pop();
	        
	        dist[row][col] = step;
	        
	        for(int i =0; i<4; i++)
	        {
	            int nrow = row + delrow[i];
	            int ncol = col + delcol[i];
	            
	            if(nrow>=0 && nrow<n && ncol >=0 && ncol<m  && !vis[nrow][ncol])
	            {
	                q.push({{nrow,ncol},step+1});
	                vis[nrow][ncol] = 1;
	            }
	        }
	    }
	    
	    return dist;
        
    }

int main()
{
    vector<vector<int>> grid = {{0,1,1,0},{1,1,0,0},{0,0,1,1}};

    vector<vector<int>> ans = NearestCell_having_1(grid);

    for(auto i:ans)
    {
        for(auto j:i)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
  
 /*  output
  1 0 0 1
  0 0 1 1
  1 1 0 0
 */

    return 0;
}