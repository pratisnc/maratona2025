#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s1, s2;
    if (cin >> s1 >> s2) {
        int n = s1.length();
        int m = s2.length();

        vector<int> dp(m + 1, 0);

        for (int i = 1; i <= n; ++i) {
            int prev = 0; 
            for (int j = 1; j <= m; ++j) {
                int temp = dp[j];
                
                if (s1[i - 1] == s2[j - 1]) {
                    dp[j] = prev + 1;
                } else {
                    dp[j] = max(dp[j], dp[j - 1]);
                }
                
                prev = temp;
            }
        }

        cout << dp[m] << "\n";
    }

    return 0;
}