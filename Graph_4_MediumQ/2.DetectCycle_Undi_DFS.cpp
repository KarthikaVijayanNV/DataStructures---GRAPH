#include<iostream>
#include<vector>
using namespace std;


bool DFS(int node, int parent,int vis[], vector<int> adj[])
{
    vis[node] = 1;

    for(auto it: adj[node] )
    {
        if(!vis[it])
        {
            if(DFS(it,node,vis,adj)) // true by chance
            {
                return true;
            }
        }
        else if(parent != it)
        {
            return true ;    // true case when u find a cycle
        }
    }

    return false;
}





int main()
{

    int V = 4;
     vector<int> adj[] = {{}, {2}, {1, 3}, {2}};
     // {{1}, {0, 2, 4}, {1, 3}, {2, 4}, {1, 3}} ;  v = 5  true
     //{{}, {2}, {1, 3}, {2}};  v = 4   false

    int vis[V] = {0};

    for(int i=0; i<V; i++)
    {
        if(!vis[i])
        {
            if(DFS(i,-1,vis,adj)== true)
            {
                cout<<"true"<<endl;
            }
            else
            {
                cout<<"false"<<endl;
            }
    
        }
    }


    return 0;
}