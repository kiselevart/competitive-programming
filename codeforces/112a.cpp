#include <bits/stdc++.h>
using namespace std;

int main() {
    string one, two;
    cin >> one >> two;

    for (size_t i=0; i<one.size(); i++) {
        char a = tolower(one[i]);
        char b = tolower(two[i]);
        if (a < b) { cout << -1 << endl; return 0; }
        if (a > b) { cout << 1 << endl; return 0; }
    }

    cout << 0 << endl;

    return 0;
}