 #include<iostream>
 #include<vector>
 using namespace std;
 
 bool DFS(int node, int col, vector<int>adj[], int colorArr[])
    {
        colorArr[node] = col;
        
        for(auto it: adj[node])
        {
            if(colorArr[it] == -1)
            {
                if(DFS(it,!col,adj,colorArr)== false) return false;
            }
            else if(colorArr[it] == colorArr[node])
            {
                return false;
            }
        }
        
        return true;
    }
    
    

	bool isBipartite(int V, vector<int>adj[]){
	    // DFS
	    
	    int colorArr[V];
	    for(int i=0; i<V; i++)
	    {
	        colorArr[i] = -1;
	    }
	    
	    
	    for(int i=0; i<V; i++)
	    {
	        if(colorArr[i] == -1)
	        {
	            if(DFS(i,0,adj,colorArr) == false)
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