#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<char, bool> hm;    

    string s;
    getline(cin, s);

    for (char c : s) {
        if (isalpha(c)) {
            if (!hm[c]) hm[c] = true;
        }
    }

    cout << hm.size() << endl;
}