#include <iostream>
#include <vector> 
#include <queue>
using namespace std;

// ------------------------------------------------------------
// Dijkstra function
// ------------------------------------------------------------
vector<int> dijkstra(int n, vector<vector<pair<int,int>>> &adj, int src) {
    vector<int> dist(n, 1e9);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [cd, u] = pq.top();
        pq.pop();

        if (cd != dist[u]) continue;

        for (auto &p : adj[u]) {
            int v = p.first;
            int w = p.second;

            if (dist[v] > cd + w) {
                dist[v] = cd + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

// ------------------------------------------------------------
// Compute 10*T
// ------------------------------------------------------------
int computeFinalTime10(vector<vector<int>> &edges, vector<int> &dist) {
    int ans = 0;

    for (auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int d = e[2];

        int du = dist[u];
        int dv = dist[v];
        int diff = abs(du - dv);

        int finish10;

        if (diff < d) {
            finish10 = max(du, dv) * 10 + (d - diff) * 5;  // meeting inside
        } else {
            finish10 = min(du, dv) * 10 + d * 10;          // burned by one side
        }

        ans = max(ans, finish10);
    }
    return ans;
}

// ------------------------------------------------------------
// MAIN
// ------------------------------------------------------------
int main() {
    int n = 6;

    vector<vector<int>> edges(7, vector<int>(3));
    edges[0] = {3, 2, 6};
    edges[1] = {5, 3, 1};
    edges[2] = {0, 1, 5};
    edges[3] = {1, 5, -3};
    edges[4] = {1, 2, -2};
    edges[5] = {3, 4, -2};
    edges[6] = {2, 4, 3};

    int start = 0;

    // --------------------------------------------------------
    // Build adjacency here (NOT in a separate function)
    // --------------------------------------------------------
    vector<vector<pair<int,int>>> adj(n);
    for (auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int d = e[2];
        adj[u].push_back({v, d});
        adj[v].push_back({u, d});
    }

    // Run Dijkstra
    vector<int> dist = dijkstra(n, adj, start);

    // Compute result
    int result10 = computeFinalTime10(edges, dist);

    cout << result10 << endl;

    return 0;
}
