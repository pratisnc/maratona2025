#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<int> fila(N);
    for (int i = 0; i < N; ++i) {
        cin >> fila[i];
    }

    int M;
    cin >> M;

    unordered_set<int> sairam;
    for (int i = 0; i < M; ++i) {
        int id;
        cin >> id;
        sairam.insert(id);
    }

    bool first = true;
    for (int i = 0; i < N; ++i) {
        if (sairam.find(fila[i]) == sairam.end()) {
            if (!first) {
                cout << " ";
            }
            cout << fila[i];
            first = false;
        }
    }
    cout << "\n";

    return 0;
}