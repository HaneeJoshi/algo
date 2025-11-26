#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int f(int n, vector<vector<int>> &adj, vector<int> &par) {

    queue<pair<int,int>> q;
    vector<int> vis(adj.size(), 0);

    q.push({1, 1});  
    vis[1] = 1;
    par[1] = -1;      

    while (!q.empty()) {

        int c1 = q.front().first;   
        int n1 = q.front().second;  
        q.pop();

        if (n1 == n) return c1;     

        for (auto it : adj[n1]) {
            int n2 = it;
            int c2 = c1 + 1;

            if (!vis[n2]) {
                vis[n2] = 1;
                q.push({c2, n2});
                par[n2] = n1;       
            }
        }
    }

    return -1; 
}

int main() {

    int v = 6;
    vector<vector<int>> adj(v);
    vector<int> par(v, -1);

    adj[1].push_back(4);
    adj[1].push_back(2);
    adj[1].push_back(3);
    adj[2].push_back(3);
    adj[4].push_back(5);

    int dist = f(5, adj, par);

    if (dist == -1) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    cout << "Distance = " << dist << "\n";

    
    vector<int> path;
    int cur = 5;
    while (cur != -1) {
        path.push_back(cur);
        cur = par[cur];
    }

    reverse(path.begin(), path.end());

    cout << "Path: ";
    for (int x : path) cout << x << " ";
    cout << "\n";
}
