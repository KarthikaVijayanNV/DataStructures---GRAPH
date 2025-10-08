#include<iostream>
#include<vector>
#include<queue>
using namespace std;



bool isCyclic(int V, vector<int> adj[]) {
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
	   
	   // if topo sort is size V then there's no cycle
	   if(ans.size() == V)
	   {
	       return false;
	   }// otherwise
	   return true;
      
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