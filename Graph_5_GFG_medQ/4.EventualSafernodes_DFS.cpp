 #include<iostream>
 #include<vector>
 using namespace std;


 
 
  bool DFS(int node, vector<int> adj[], int vis[], int pathVis[],int Checksafe[])
    {
        vis[node] = 1;
        pathVis[node]= 1;
        Checksafe[node] = 0;
        
        for(auto it : adj[node])
        {
            if(!vis[it])
            {
                //not visited
                if(DFS(it,adj,vis,pathVis,Checksafe) == true)
                {
                   
                    Checksafe[node] = 0;   // we already initialised 0..just for convienience
                    return true;
                }
            }
            // already visited -- then check for path too
            else if(pathVis[it]) // cycle
            {
                Checksafe[node] = 0; // not a safe node
                return true;
            }
        }
        
        pathVis[node] = 0;
        Checksafe[node] = 1;
        return false;
    }
    

    vector<int> eventualSafeNodes(int V, vector<int> adj[]) {
        int vis[V] = {0};
        int pathVis[V] ={0};
        
        int Checksafe[V] = {0};
        vector<int> safenodes;
        
        for(int i=0;i <V; i++)
        {
            if(!vis[i])
            {
                DFS(i,adj,vis,pathVis,Checksafe);
            }
        }
        
        // ascending order taken care
        for(int i=0;i<V;i++)
        {
           if( Checksafe[i] == 1)
           {
               safenodes.push_back(i);
           }
        }
        
        return safenodes;
    }

int main()
{
  int V = 7;
    vector<int> adj[] ={{1,2},{2,3},{5},{0},{5},{},{}};

    vector<int> ans = eventualSafeNodes(V,adj);

    for(auto i: ans)
    {
        cout<<i<<" ";  // 2 4 5 6
    }




    return 0;
}