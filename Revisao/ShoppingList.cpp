#include <iostream>
#include <string>
#include <sstream>
#include <set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    cin.ignore(); 

    while (N--) {
        string line;
        getline(cin, line);

        stringstream ss(line);
        string item;
        set<string> shopping_list;

        while (ss >> item) {
            shopping_list.insert(item);
        }

        bool first = true;
        for (const string& s : shopping_list) {
            if (!first) {
                cout << " ";
            }
            cout << s;
            first = false;
        }
        cout << "\n";
    }

    return 0;
}