#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<algorithm>
using namespace std;



 int MinimumEffort(vector<vector<int>>& heights) {
        
        int n= heights.size();
        int m = heights[0].size();
        
        // pq in the form of {diff, col,row}
        priority_queue<pair<int,pair<int,int>> ,
        vector<pair<int,pair<int,int>> >,
        greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{0,0}});
        
        vector<vector<int>> diff(n, vector<int>(m,1e9));
        diff[0][0] = 0;
        
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,1,0,-1};
        
        while(!pq.empty())
        {
            int differ = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;
            pq.pop();
            
            // Here is where you get the ans
            if(row == n-1 && col == m-1) return differ ;
            
            for(int i=0; i<4; i++)
            {
                int nrow = row + delrow[i];
                int ncol = col + delcol[i];
                
                if(nrow>=0 && nrow<n && ncol >=0 && ncol<m)
                {
                    int newEffort = max(abs (heights[row][col]-heights[nrow][ncol]) , differ);
                    if(newEffort < diff[nrow][ncol])
                    {
                        diff[nrow][ncol] = newEffort;
                        pq.push({newEffort, {nrow,ncol}});
                    }
                }
            }
            
        }
        
    }


int main()
{


vector<vector<int>> heights =  {{1,2,2},{3,8,2},{5,3,5}};


cout<<MinimumEffort( heights); // 2
 

/*
heights = [[1,2,2],[3,8,2],[5,3,5]]
Output: 2
Explaination: The route of [1,3,5,3,5] has a maximum 
absolute difference of 2 in consecutive cells.
This is better than the route of [1,2,2,2,5], 
where the maximum absolute difference is 3.
*/

return 0;
}