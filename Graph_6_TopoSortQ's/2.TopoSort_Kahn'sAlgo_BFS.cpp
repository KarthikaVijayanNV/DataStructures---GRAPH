#include<iostream>
#include<vector>
#include<queue>
using namespace std;


vector<int> topoSort(int V, vector<int> adj[]) 
{
       int indegree[V] = {0};
	   
          // get the indegree array
	   for(int i=0; i<V; i++)
	   {
	       for(auto it: adj[i] )
	       {
	           indegree[it]++;
	       }
	   }
	   
	   queue<int>q;
	   for(int i=0; i<V; i++)
	   {
	       if(indegree[i] == 0)
	       {
	           q.push(i);
	       }
	   }
	   
	   //BFS - kahn's
	   vector<int> ans;
	   while(!q.empty())
	   {
	       int node = q.front();
	       q.pop();
	       ans.push_back(node);
	       
	       for(auto it: adj[node])
	       {
	           indegree[it]--;
	           if(indegree[it] == 0)
	           {
	               q.push(it);
	           }
	       }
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
        cout<<i<<" ";  // 4 5 0 2 3 1 
    }

    return 0;
}