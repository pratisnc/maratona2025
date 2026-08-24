#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void dfs(int u, const vector<vector<int>>& adj, vector<bool>& visited, vector<char>& comp) {
    visited[u] = true;
    comp.push_back(u + 'a');
    
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v, adj, visited, comp);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    for (int c = 1; c <= N; ++c) {
        int V, E;
        cin >> V >> E;

        vector<vector<int>> adj(V);
        for (int i = 0; i < E; ++i) {
            char u, v;
            cin >> u >> v;
            adj[u - 'a'].push_back(v - 'a');
            adj[v - 'a'].push_back(u - 'a');
        }

        cout << "Case #" << c << ":\n";

        vector<bool> visited(V, false);
        int components = 0;

        for (int i = 0; i < V; ++i) {
            if (!visited[i]) {
                vector<char> comp;
                dfs(i, adj, visited, comp);

                sort(comp.begin(), comp.end());
                
                for (char node : comp) {
                    cout << node << ",";
                }
                cout << "\n";
                
                components++;
            }
        }

        cout << components << " connected components\n\n";
    }

    return 0;
}