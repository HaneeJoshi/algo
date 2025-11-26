#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> dp, par, vis;
int n;

// Memoized DFS to compute longest path
int dfs(int u) {

    if (u == n) return 1;   // Reached destination

    if (vis[u]) return dp[u];
    vis[u] = 1;

    int best = -1e9;
    int bestChild = -1;

    for (int v : adj[u]) {
        
        int res = dfs(v);
        if (res != -1e9 && res + 1 > best) {
            best = res + 1;
            bestChild = v;
        }
    }

    dp[u] = best;
    par[u] = bestChild;
    return dp[u];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> n >> m;

    adj.assign(n + 1, {});
    dp.assign(n + 1, -1e9);
    par.assign(n + 1, -1);
    vis.assign(n + 1, 0);

    while (m--) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    int ans = dfs(1);

    if (ans < 0) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    // Reconstruct path using parent pointers
    vector<int> path;
    int cur = 1;
    while (cur != -1) {
        path.push_back(cur);
        cur = par[cur];
    }

    cout << path.size() << "\n";
    for (int x : path) cout << x << " ";
    cout << "\n";
}
