#include <iostream>
#include <string>

using namespace std;

void postOrder(const string& preord, const string& inord) {
    if (preord.empty() || inord.empty()) return;

    char root = preord[0];

    int root_idx = inord.find(root);

    postOrder(preord.substr(1, root_idx), inord.substr(0, root_idx));

    postOrder(preord.substr(root_idx + 1), inord.substr(root_idx + 1));

    cout << root;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string preord, inord;

    while (cin >> preord >> inord) {
        postOrder(preord, inord);
        cout << "\n";
    }

    return 0;
}