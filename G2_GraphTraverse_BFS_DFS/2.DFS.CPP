#include<iostream>  // RECURSION
#include<vector>
using namespace std;


    void DFS(int node, vector<int> adj[], int vis[], vector<int> &dfsans)
    {
        vis[node] = 1;
        dfsans.push_back(node);

        for(auto it: adj[node])
        {
            if(!vis[it])
            {
                DFS(it,adj,vis,dfsans);
            }
        }
    }
   
    vector<int> DFSgraph(int n, vector<int> adj[])
    {
        int vis[n+1] = {0};  // 1 based indexing of graph
        int start = 1;

        vector<int>dfsans;

        DFS(start, adj, vis, dfsans);
        return dfsans;
    }





int main()
{
    int n,m;
    cout<<"enter n and m"<<endl;
    cin>>n>>m;

    vector<int> adj[n+1] = {{},{2,3},{1,5,6},{1,7,4},{3,8},{2},{2},{3,8},{4,7}};

     
    vector<int> dfs = DFSgraph(n,adj);

    for(auto i: dfs)
    {
        cout<<i<<" ";
    }

    
    /*
    enter n and m
   8 8
   1 2 5 6 3 7 8 4
    */
    return 0;
}