#include<iostream>
#include<vector>
#include<queue>
using namespace std;

 int CheapestFLight(int n, vector<vector<int>>& flights, int src, int dst, int K)  {
        
        
        vector<pair<int,int>> adj[n];
        for(auto it: flights)
        {
            adj[it[0]].push_back({ it[1], it[2] }); // not bidirectional graph ..this line enough
            
        }
        
        // {{stops, {node,cost}}
        queue<pair<int, pair<int,int>>> q;
        q.push({0,{src,0}});
        
        // cost array or dist array -> 
        vector<int> dist(n,1e9);
        dist[src] = 0;
        
        // logic of dijkstras algo
        while(!q.empty())
        {
            int stops = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();
            
            // if stops already exceeds the limit(k) then skip the current iteration
            if(stops > K ) continue; 
            
            
            for(auto it: adj[node])
            {
                int adjNode = it.first;
                int edjWt = it.second;
                
                
                if(cost + edjWt < dist[adjNode]  && stops <= K)
                {
                    dist[adjNode] = cost + edjWt;
                    q.push({stops +1 , {adjNode, cost+edjWt}});
                    
                }
            }
        }
        
    
        // edge cases
        if(dist[dst] == 1e9) return -1;
        // return the ans
        return dist[dst];
    
        
    }



int main()
{
vector<vector<int>> flights ={{0,1,100},{1,2,100},{2,0,100},{1,3,600},{2,3,200}};
 cout<<CheapestFLight(4, flights,0, 3, 1) ; // output = 700

 


return 0;
}