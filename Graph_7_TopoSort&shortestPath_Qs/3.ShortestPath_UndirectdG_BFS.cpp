#include<iostream>
#include<vector>
#include<queue>
using namespace std;

 vector<int> shortestPath(vector<vector<int>>& edges, int N,int M, int src){
        vector<int> adj[N];
        for(auto it: edges)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]); // undirected graph  1--2 bidirectional edges
        }
        
        vector<int> dist(N,1e9);
        dist[src] = 0;
        
        queue<int> q;
        q.push(src);
        
        // perform simple BFS
        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            
            for(auto it: adj[node])
            {
                if(dist[node] + 1  < dist[it])
                {
                    dist[it] = dist[node] + 1;
                    q.push(it); // push it in q
                }
            }
        }
        // Dist array would've stored the ans as of now
        
        // if nodes where unreachable then put -1
        for(int i=0; i<N; i++)
        {
            if(dist[i] == 1e9)  // not touched / unreachable
            {
                dist[i] = -1;
            } 
        }
        
        return dist;
    }
 
    
 

int main()
{
    int n = 9;
    int m = 10;
    int src = 0;
   
   vector<vector<int>> edges = {{0,1},{0,3},{3,4},{4 ,5}
,{5, 6},{1,2},{2,6},{6,7},{7,8},{6,8}};

vector<int> dist = shortestPath(edges,n, m, src);

   for(auto it: dist)
  {
    cout<<it<<" ";   // 0 1 2 1 2 3 3 4 4
  }
/*
n = 9, m= 10
edges=[[0,1],[0,3],[3,4],[4 ,5]
,[5, 6],[1,2],[2,6],[6,7],[7,8],[6,8]] 
src=0
Output:
0 1 2 1 2 3 3 4 4
*/

    return 0;
}