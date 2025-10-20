#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // sắp xếp danh sách kề để duyệt theo thứ tự tăng dần
    for (int i = 1; i <= n; i++)
        sort(adj[i].begin(), adj[i].end());

    vector<int> visited(n + 1, 0);
    queue<int> q;

    for (int start = 1; start <= n; start++) {
        if (!visited[start]) {
            visited[start] = 1;
            q.push(start);

            while (!q.empty()) {
                int u = q.front(); q.pop();
                cout << u << " ";

                for (int v : adj[u]) {
                    if (!visited[v]) {
                        visited[v] = 1;
                        q.push(v);
                    }
                }
            }
        }
    }

    return 0;
}
