#include<iostream>
#include<vector>
#include<stack>
using namespace std;



void DFS(int node, vector<int> adj[], int vis[], stack<int> &st)
    { 
        vis[node] =1;
        for(auto it:adj[node])
        {
            if(!vis[it])
            {
                DFS(it,adj,vis,st);
            }
        }
        // no further dfs call left. now push it in stack
        st.push(node);
    }

	//Function to return list containing vertices in Topological order. 
	vector<int> topoSort(int V, vector<int> adj[]) 
	{
	   int vis[V] = {0};
	   stack<int> st;
	   
	   for(int i=0; i<V; i++)
	   {
	       if(!vis[i])
	       {
	           DFS(i,adj,vis,st);
	       }
	   }
	   
	   vector<int> ans;
	   while(!st.empty())
	   {
	       ans.push_back(st.top());
	       st.pop();
	   }
	   
	   return ans;
	}


int main()
{

    vector<int> adj[] = {{},{},{3},{1},{0,1},{0,2}};
    int V = 6;

    vector<int> ans =  topoSort( V,  adj) ;
    
    for(auto i: ans)
    {
        cout<<i<<" ";  // 5 4 2 3 1 0
    }

    return 0;
}