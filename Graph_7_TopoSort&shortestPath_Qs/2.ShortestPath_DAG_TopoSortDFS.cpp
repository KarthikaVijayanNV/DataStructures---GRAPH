#include<iostream>
#include<vector>
#include<stack>
using namespace std;


 void topoSort(int node, vector<pair<int,int>> adj[], int vis[], stack<int> &st)
    {
        vis[node] = 1;
        
        for(auto it: adj[node])
        {
            int v = it.first; // because the list is having a pair
            if(!vis[v])
            {
                topoSort(v,adj,vis,st);
            }
            
        }
        
        st.push(node);
    }
    
 
     vector<int> shortestPath(int N,int M, vector<vector<int>>& edges){
        
        // adj list of pair creation including wt 
        vector<pair<int,int>> adj[N];
        for(int i=0; i<M;i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];
            
            adj[u].push_back({v,wt});
        }
        
        // toposort in DFS with stack
        int vis[N] = {0};
        stack<int> st;
        for(int i =0; i<N; i++)
        {
            if(!vis[i])
            {
                topoSort(i,adj,vis,st);
            }
        }
        // you would've got stack now
        
        // perform distance operation now
        vector<int> dist(N);   // make dist array
        for(int i=0; i<N; i++)
        {
            dist[i] = 1e9; // similiar to  infinity value
        }
        
        // source node dist mark
        dist[0] = 0;
        
        while(!st.empty())
        {
            int node = st.top();
            st.pop();
            
            for(auto it: adj[node])
            {
                int v = it.first;
                int wt = it.second;
                
                if(dist[node] + wt < dist[v])
                {
                    dist[v] = dist[node] + wt;
                }
            }
        }
        
        // distance will be stored in the dist[] array as of NOW
        
        // take care the situation even if the node was impossible to reach
      for (int i = 0;i < N;i++)
      if (dist[i] == 1e9) 
      {
          dist[i] = -1;  // make it -1 shows it was unreachable
      }
      return dist;
  
    }

int main()
{
    int N = 6;
    int M = 7;
    vector<vector<int>> edges = {{0,1,2},{0,4,1},{4,5,4}
,{4,2,2},{1,2,3},{2,3,6},{5,3,1}};

  vector<int> dist =  shortestPath(N, M, edges);

  for(auto it: dist)
  {
    cout<<it<<" ";
  }

/*
    Output:
    0 2 3 6 1 5
   */

    return 0;
}