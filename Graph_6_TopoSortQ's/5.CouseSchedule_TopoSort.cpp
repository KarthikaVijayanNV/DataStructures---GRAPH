#include<iostream>
#include<vector>
#include<queue>
using namespace std;


	 vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
    
         //create adj list
        vector<int> adj[numCourses];
        for(auto it: prerequisites)
        {
            adj[it[1]].push_back(it[0]);
        }
        
        int indegree[numCourses];
        for(int i=0; i<numCourses; i++)
        {  
            indegree[i] = 0;
        }

        for(int i=0; i<numCourses; i++)
        {
            for(auto it: adj[i])
            {
                indegree[it]++;
            }
        }
        
        queue<int> q;
        for(int i=0; i<numCourses; i++)
        {
            if(indegree[i] ==0)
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
        
        // return the ordering here
        if(ans.size() == numCourses) return ans;
            
        return {};
   
    }

int main()
{
    vector<vector<int>> prerequisites = {{1,0},{2,0},{3,1},{3,2}};
    int numCourses = 4;

    vector<int> ans = findOrder( numCourses,  prerequisites);

    for(auto it: ans)
    {
        cout<<it<<" "; // 0 1 2 3 
    }


 /*
 numCourses = 4, prerequisites = [[1,0],[2,0],[3,1],[3,2]]
Output: [0,1,2,3]
 */
   return 0;
}