#include <iostream>
#include <vector> 
using namespace std;
class Solution {
    public:
        int minimumEffortPath(vector<vector<int>>& grid) {
            priority_queue<pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>>> q;
            int n = grid.size();
            int m = grid[0].size();
            // int mindiff = INT_MAX;
            vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
    
            q.push({0,{0,0}});
    
            if (n == 1 && m == 1)
            return 0;
    
    
            int dr[] = {-1,0,1,0};
            int dc[] = {0,1,0,-1};
    
            while(!q.empty()){
    
                
                int d = q.top().first;
                int r = q.top().second.first;
                int c = q.top().second.second;
    
                q.pop();
    
                if(r == n-1 && c == m-1) return d;
    
                for(int j= 0; j<4; j++){
                    int ndr = r + dr[j];
                    int ndc = c + dc[j];
                    
                    
    
                    if(ndr >=0 && ndr <n && ndc >=0 && ndc <m){
                        int neweffort = max(abs(grid[ndr][ndc]-grid[r][c]), d);
    
                        if(neweffort < dist[ndr][ndc]){
                            dist[ndr][ndc] = neweffort;
                            q.push({neweffort, {ndr, ndc}});
                        }
    
                        }
                       
                    }
                }
                return -1;
            }
    
           
        
    };
    