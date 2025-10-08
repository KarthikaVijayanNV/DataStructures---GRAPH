#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<set>
using namespace std;

 vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {
        // make a adj list
        vector<pair<int,int>> adj[n+1];
        for(auto it: edges)
        {
            adj[it[0]].push_back({it[1], it[2]});  // undirected graph
            adj[it[1]].push_back({it[0], it[2]});
        }
        
        // Dijkstras Algorithm using Priority Queue
        
        priority_queue< pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>> > pq;
        pq.push({0,1});
        
        // make dist and parent array
        vector<int> dist(n+1, 1e9);
        dist[1] = 0;
        vector<int> parent(n+1);
        for(int i=1; i<=n; i++)
        {
            parent[i] = i; 
        }
        
        
        while(!pq.empty())
        {
            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            
            for(auto it : adj[node])
            {
                int adjNode = it.first;
                int edgeWt = it.second;
                
                if(dis + edgeWt < dist[adjNode])
                {
                    dist[adjNode] = dis + edgeWt;
                    pq.push({dist[adjNode], adjNode});
                    parent[adjNode] = node;
                }
            }
        } // after this while operation you will be having dist array and parent array
        
        // it's a check whether path does'nt exist - return a list with -1
        if(dist[n] == 1e9) return {-1};
        
        
        // backtracking through the parent array inorder to get the path
        vector<int> path;
        int node = n; // should start with end node
        while(parent[node] != node)
        {
            path.push_back(node);
            node = parent[node];
        }
        path.push_back(1); // path is stored here in the opposite order
        
        // reverse the path
        reverse(path.begin(), path.end());
        return path;
        
    }





int main()
{

 int n = 5;
 int  m= 6;
vector<vector<int>> edges = {{1,2,2}, {2,5,5}, {2,3,4}, {1,4,1},{4,3,3},{3,5,1}};

vector <int> path = shortestPath( n,m, edges) ;
 for(auto it: path)
  {
    cout<<it<<" "; // 1 4 3 5
  }

/*
Output:
1 4 3 5
Explaination:
Shortest path from 1 to n is by the path 1 4 3 5
*/

return 0;
}