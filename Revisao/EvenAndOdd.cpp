#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<int> v(N);
    for (int i = 0; i < N; ++i) {
        cin >> v[i];
    }

    sort(v.begin(), v.end(), [](int a, int b) {
        bool a_is_even = (a % 2 == 0);
        bool b_is_even = (b % 2 == 0);

        if (a_is_even && !b_is_even) return true;  
        if (!a_is_even && b_is_even) return false; 
        if (a_is_even) return a < b;               
        return a > b;                              
    });

    for (int i = 0; i < N; ++i) {
        cout << v[i] << "\n";
    }

    return 0;
}