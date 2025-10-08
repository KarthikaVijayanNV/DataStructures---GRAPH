#include<iostream>
#include<vector>
#include<queue>
using namespace std;

 int minimumMultiplications(vector<int>& arr, int start, int end) {
        
        // Using simple Dijkstras
        
        
        // {steps, num}
        queue<pair<int,int>> q;
        q.push({0,start});
        
        vector<int> dist(100000, 1e9);
        dist[start] = 0;
        
        // delcare the mod value 
        int mod = 100000;
        
        while(!q.empty())
        {
            int steps = q.front().first;
            int node = q.front().second;
            q.pop();
            
            for(auto it: arr)
            {
                int num = (node * it) % mod;
                if(steps + 1  < dist[num])
                {
                    dist[num] = steps+1;
                    // if you find the number to be your "end"
                    if(num == end)  return steps+1;
                    q.push({steps+1, num});
                }
                
                
            }
        }
        
        return -1;
    }
 


int main()
{
    vector<int> arr = {2,5,7};
    int start = 3;
    int end = 30;

     cout<<minimumMultiplications( arr,  start, end); // 2

/*
arr[] = {2, 5, 7}
start = 3, end = 30
Output:
2
*/
 
return 0;
}