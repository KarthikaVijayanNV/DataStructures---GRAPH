#include<iostream>
#include<vector>
#include<queue>
using namespace std;



bool check(int start, vector<int>adj[], int colorArr[])
    {
        colorArr[start] = 0;// coloring 0
        
        queue<int> q;
        q.push(start);
        
        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            
            for(auto it : adj[node])
            {
                if(colorArr[it] == -1) // if the adj nodes not visited -> color it
                {
                    colorArr[it] = !colorArr[node]; // color the opposite color
                    q.push(it);
                }
                // already colored
                else if(colorArr[it] == colorArr[node])   // definetly NOT A BIPARTITE
                {
                    return false;
                }
            }
            
        }
        // q become empty means 
        return true;
    }

	bool isBipartite(int V, vector<int>adj[]){
	    
	    // make a color array
	    int colorArr[V];
	    for(int i=0; i<V; i++)
	    {
	        colorArr[i] = -1;   // all is insld as -1
	    }
	    
	    // components scenario taken care
	    for(int i=0; i<V; i++)
	    {
	        if(colorArr[i] == -1)
	        {
	            if(check(i,adj,colorArr) == false)
	            {
	                return false;
	            }
	        }
	    }
	    
	    return true;
	}

int main()
{
    
   vector<int> adj[] =  {{1,},{0,2},{1,3},{0,2}};
   int V =4;

   if(isBipartite(V,adj) == true)  // o/p is true
   {
    cout<<"true"<<endl;
   }
   else
   {
    cout<<"false"<<endl;
   }

    return 0;
}