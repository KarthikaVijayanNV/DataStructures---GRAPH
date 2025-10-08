 // Detect cycle in an undirected graph using BFS
#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool detect(int src, vector<int> adj[], int vis[])
{
        // using BFS
        vis[src] = 1;
        queue<pair<int,int>> q;
        q.push({src,-1});
        

        
        while(!q.empty())
        {
            int node = q.front().first;
            int parent = q.front().second;
            q.pop();
            
            for(auto it: adj[node])
            {
                if(!vis[it])   // not visited
                {
                    vis[it] = 1;
                    q.push({it,node});
                }
                else if(parent != it) //visited already -  detects cycle
                {
                    return true;
                }
                
            }
        }
        
    return false;
}

 bool isCycle(int V, vector<int> adj[]) 
 {
        
        int vis[V] = {0};
        
        for(int i=0; i<V; i++)
        {
            if(!vis[i])
            {
               if( detect(i,adj,vis) == true)
               {
                   return true;
               }
            }
        }
        
        return false;
}


int main()
{
/*
            1----2
           / \      \
          /   \      \
         0     4------3      1->2->3->4->1   cycle detects
*/

vector<int> adj[] = {{1}, {0, 2, 4}, {1, 3}, {2, 4}, {1, 3}} ;

int V  = 5 ;// 0 based indexing

     if(isCycle(V,adj))
     {
        cout<<"true"<<endl;
     }
     else
     {
        cout<<"false"<<endl;
     }

    return 0;
}