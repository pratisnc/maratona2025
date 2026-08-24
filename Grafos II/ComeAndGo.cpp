#include <iostream>
#include <vector>

using namespace std;

void dfs(int u, const vector<vector<int>>& adj, vector<bool>& visited, int& count) {
    visited[u] = true;
    count++;
    
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v, adj, visited, count);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    while (cin >> N >> M && (N != 0 || M != 0)) {
        vector<vector<int>> adj(N + 1);
        vector<vector<int>> rev_adj(N + 1);

        for (int i = 0; i < M; ++i) {
            int V, W, P;
            cin >> V >> W >> P;

            adj[V].push_back(W);
            rev_adj[W].push_back(V);

            if (P == 2) {
                adj[W].push_back(V);
                rev_adj[V].push_back(W);
            }
        }

        vector<bool> visited(N + 1, false);
        int count = 0;

        dfs(1, adj, visited, count);

        if (count != N) {
            cout << 0 << "\n";
        } else {
            fill(visited.begin(), visited.end(), false);
            count = 0;

            dfs(1, rev_adj, visited, count);

            if (count == N) {
                cout << 1 << "\n";
            } else {
                cout << 0 << "\n";
            }
        }
    }

    return 0;
}