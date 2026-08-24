#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<unsigned long long> fib(61);
    fib[0] = 0;
    fib[1] = 1;
    
    for (int i = 2; i <= 60; ++i) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    int T;
    if (cin >> T) {
        while (T--) {
            int N;
            cin >> N;
            cout << "Fib(" << N << ") = " << fib[N] << "\n";
        }
    }

    return 0;
}