#include<iostream>
#include<vector>
#include<queue>
using namespace std;



 vector <int> dijkstra(int V, vector<vector<int>> adj[], int S)
    {
        // priority queue -> Min heap
        priority_queue < pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > pq;
        
        vector<int> dist(V, 1e9);
        dist[S] = 0;
        // {dist , node}
        pq.push({0,S});
        
        while(!pq.empty())
        {
            int dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            
            for(auto it: adj[node])   // 0 -> (3,9);
            {
                int adjNode = it[0];
                int edWeight = it[1]; 
                
                if(dis + edWeight  < dist[adjNode])
                {
                    dist[adjNode] = dis + edWeight;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }
        
        return dist;
    }


int main()
{

  int  V= 3;
    int S = 2;
    vector<vector<int>> adj[] ={   {{1, 1}, {2, 6}},   {{2, 3}, {0, 1}},    {{1, 3}, {0, 6}}   };

   vector <int> dist = dijkstra( V, adj, S);

  for(auto it: dist)
  {
    cout<<it<<" "; // 4 3 0
  }

/*
    Output:
  4 3 0
   */


    return 0;
}