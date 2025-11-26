#include <iostream>
#include <vector>
#include <queue> 
#include <climits>
using namespace std;
int c = 1;

int f(int n,  vector<vector<pair<int,int>>> &adj){
    priority_queue<pair<int,int>, vector<pair<int,int>>,     // Min-heap storing {distance, node}
    greater<pair<int,int>>> pq;

    vector<int> dist (n+1, INT_MAX);

    pq.push({0,1});
    dist[1] = 0;

    while(!pq.empty()){
        int d1 = pq.top().first;
        int n1 = pq.top().second;
        
         
        if (n1 == n) return d1;
        pq.pop();

        if(d1>dist[n1]) continue ;

        for(auto it: adj[n1]){
            int n2 = it.first;
            int d2 = it.second;

            if (dist[n2] == dist[n1] + d2)  c++;

            if (dist[n2] > dist[n1] + d2) {
                dist[n2] = d1 + d2;
                pq.push({dist[n2], n2});
            }

        }
    }

    return -1;
}

// int f2(int u, int n, vector<vector<pair<int,int>>> &adj, vector<int> & dp){
//     vector<int> vis(n+1, -1);

//     if(u == n) return 0;

    
//     if (vis[u]) return dp[u]; 

//     vis[u] = 1;
//     int t = 0;


//     for(auto it : adj[u]){
//         int w = it.second;
//         int t = w + f2(it.first, n, adj, dp);
//     }

//     return dp[u] = t;


// }
int main(){
    int v = 5;
    vector<int> dp;
    //int cnt = 0;

    vector<vector<pair<int,int>>> adj(v);

   
    adj[1].push_back({2, 4});
    adj[1].push_back({4, 5});
    adj[1].push_back({3, 2});
    adj[2].push_back({4, 5});
    adj[3].push_back({4, 3});

    int ct = f(4, adj);
    cout << ct << endl;

    //f2(1,4,adj,dp);
   
    // for(int i=0; i<dp.size(); i++){
    //     if(dp[i] == c) cnt ++;
    // }

    cout << c << endl;

}