#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;



vector<int> eventualSafeNodes(int V, vector<int> adj[]) {
    vector<int> adjRev[V];    // reverse the edges to perform toposort
    int indegree[V] ={0};
    
    for(int i=0; i<V; i++)
    {
        // i -> it
        // it -> i
        for(auto it : adj[i])
        {
            adjRev[it].push_back(i);
            indegree[i]++;
        }
    }
    
    queue<int> q;
    for(int i=0; i<V; i++)
    {
        if(indegree[i] == 0)
        {
            q.push(i);
        }
    }
    
    
    vector<int> safeNodes;
    
    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        safeNodes.push_back(node);
        
        for(auto it: adjRev[node])
        {
           indegree[it]--;
           if(indegree[it] == 0)
           {
               q.push(it);
           }
        }
    }
    
    
    
    
    // sorting the ans
    sort(safeNodes.begin(),safeNodes.end());
    return safeNodes;
    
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