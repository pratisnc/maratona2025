#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        vector<vector<int>> grid(5, vector<int>(5));
        for (int i = 0; i < 5; ++i) {
            for (int j = 0; j < 5; ++j) {
                cin >> grid[i][j];
            }
        }

        if (grid[0][0] == 1 || grid[4][4] == 1) {
            cout << "ROBBERS\n";
            continue;
        }

        queue<pair<int, int>> q;
        vector<vector<bool>> visited(5, vector<bool>(5, false));
        
        q.push({0, 0});
        visited[0][0] = true;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        
        bool cops_win = false;

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            if (r == 4 && c == 4) {
                cops_win = true;
                break;
            }

            for (int i = 0; i < 4; ++i) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nr < 5 && nc >= 0 && nc < 5 && grid[nr][nc] == 0 && !visited[nr][nc]) {
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }

        if (cops_win) {
            cout << "COPS\n";
        } else {
            cout << "ROBBERS\n";
        }
    }

    return 0;
}