#include<iostream>
#include<vector>
#include<queue>
using namespace std;


	bool isPossible(int N, vector<pair<int, int> >& prerequisites) {
	    
	    // creating adj list 
	    vector<int> adj[N];
	    for(auto it :  prerequisites)
	    {
	        adj[it.first].push_back(it.second);
	    }
	    
	    // toposort kahn's algo 
	    int indegree[N] = {0};
	    for(int i=0; i<N; i++)
	    {
	        for(auto it: adj[i])
	        {
	            indegree[it]++;
	        }
	    }
	    
	    queue<int> q;
	    for(int i=0; i<N; i++)
	    {
	        if(indegree[i] == 0)
	        {
	            q.push(i);
	        }
	    }
	    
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
	    
	    //if task possible or not
	    if(ans.size() ==  N) return true;
	        return false;
	}


int main()
{
    int N = 4;
     vector<pair<int, int> >prerequisites= {{1,0},{2,1},{3,2}};

   if( isPossible( N,prerequisites))
   {
    cout<<" true /yes possible"<<endl; //  true /yes possible
   }
   else

   {
    cout<<"false / not possible"<<endl;
   }

   return 0;
}