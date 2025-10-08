#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<algorithm>
using namespace std;

 int shortestPath(vector<vector<int>> &grid, pair<int, int> source,
                     pair<int, int> destination) {
        int n= grid.size();
        int m = grid[0].size();
        
        // dijkstras algo using Q
        queue<pair<int, pair<int,int>>> q;
        q.push({0,{source.first, source.second}});
        
        vector<vector<int>> dist(n, vector<int>(m,1e9));
        dist[source.first][source.second] = 0;
        
        // 4 Directional movement
        int delrow[] = {-1,0,+1,0};
        int delcol[] = {0,+1,0,-1};
        
        while(!q.empty())
        {
            int dis = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;
            q.pop();
            
            for(int i=0; i<4; i++)
            {
                int nrow = row + delrow[i];
                int ncol = col + delcol[i];
                                                                                        // dijkstras condition
                if(nrow>=0 && nrow <n && ncol >=0 && ncol <m && grid[nrow][ncol] ==1 && dis +1 < dist[nrow][ncol] )
                {
                       dist[nrow][ncol] = dis +1 ;
                    // what if this nrow and ncol ur destination
                    if(nrow == destination.first && ncol == destination.second)  return dis + 1;
                 
                    q.push({dis +1, {nrow, ncol}});
                }
            }
        }
        
        // edge case - source and destination is the same ..then distance gonna be 0
        if(source.first == destination.first && source.second == destination.second) return 0;
        
        // edge case where destination point is not reachable
        if(dist[destination.first][destination.second] == 1e9) return -1;
    }    

int main()
{

pair<int,int>  source = {0, 1};

pair<int,int> destination = {2, 2};
vector<vector<int>> grid = {{1, 1, 1, 1},
            {1, 1, 0, 1},
            {1, 1, 1, 1},
            {1, 1, 0, 0},
            {1, 0, 0, 1}};

int ans = shortestPath( grid,source ,destination );
cout<<ans<<endl;
 

/*
grid[][] = {{1, 1, 1, 1},
            {1, 1, 0, 1},
            {1, 1, 1, 1},
            {1, 1, 0, 0},
            {1, 0, 0, 1}}
source = {0, 1}
destination = {2, 2}
Output:
3
*/

return 0;
}