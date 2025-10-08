#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std;



 vector <int> dijkstra(int V, vector<vector<int>> adj[], int S)
    {
        set<pair<int,int>> st;
        st.insert({0,S});
        
        vector<int> dist(V, 1e9);
        dist[S] = 0;
        
        while(!st.empty())
        {
            auto it = *(st.begin());
            int dis = it.first;
            int node = it.second;
            st.erase(it);
            
            for(auto it: adj[node])
            {
                int adjNode = it[0];
                int edgeWt = it[1];
                
                if(dis + edgeWt  < dist[adjNode])
                {
                    // lesser yes --> but it is not 1e9 -- already visited by someone
                    if(dist[adjNode] != 1e9)
                    {
                        st.erase({dist[adjNode],adjNode});
                    }
                        
                        dist[adjNode] = dis + edgeWt;
                        st.insert({dist[adjNode],adjNode});
                        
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