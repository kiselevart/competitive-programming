#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    unordered_map<char, bool> hm;

    for (const char c : s) {
        if (!hm[c]) {
            hm[c] = true;
        }
    }

    if (hm.size() % 2 == 0) {
        cout << "CHAT WITH HER!" << endl;
    } else {
        cout <<"IGNORE HIM!" << endl;
    }
}