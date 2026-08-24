#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n, k;
        cin >> n >> k;

        if (k == 1) {
            cout << n << "\n";
            continue;
        }

        int operacoes = 0;
        
        while (n > 0) {
            operacoes += n % k;
            n /= k;
        }

        cout << operacoes << "\n";
    }

    return 0;
}