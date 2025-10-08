#include<iostream>
#include<vector>
using namespace std;
 
 bool DFScheck(int node,vector<int>adj[], int Vis[],int pathVis[])
    {
        Vis[node] = 1;
        pathVis[node] =1;
        
        for(auto it: adj[node])
        {
            // not visited yet 
            if(!Vis[it])
            {
                if(DFScheck(it,adj,Vis,pathVis)== true) return true;
            }
            
            // visited already --then  check if it is path visited too
            else if(pathVis[it]) // checks for true ..then there is a cycle
            {
                return true;
            }
        }
        
        //Back tracking call
        pathVis[node] = 0;
        return false;
    }
 
    // Function to detect cycle in a directed graph.
    bool isCyclic(int V, vector<int> adj[]) {
        
        int Vis[V] = {0};
        int pathVis[V] = {0};
        
        for(int i=0; i<V; i++)
        {
            if(!Vis[i])
            {
                if(DFScheck(i,adj,Vis,pathVis) == true)
                {
                    return true;
                }
            }
        }
        
        return false;
    }

int main()
{

    int V = 3;
    vector<int> adj[] ={{1},{2},{}};
    if( isCyclic (V, adj) == true)   // o/p is false
    {
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }




    return 0;
}