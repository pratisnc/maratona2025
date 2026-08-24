#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int start_node;
        cin >> start_node;

        int V, A;
        cin >> V >> A;

        vector<vector<bool>> adj(V, vector<bool>(V, false));
        int arestas_unicas = 0;

        for (int i = 0; i < A; ++i) {
            int u, v;
            cin >> u >> v;

            if (!adj[u][v]) {
                adj[u][v] = true;
                adj[v][u] = true; 
                arestas_unicas++;
            }
        }

        cout << arestas_unicas * 2 << "\n";
    }

    return 0;
}