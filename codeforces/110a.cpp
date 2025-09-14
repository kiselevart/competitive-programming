#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;

    string s = to_string(n);

    int n_lucky_digits = 0;    
    for (const char c : s) {
        if (c == '4' || c == '7') {
            n_lucky_digits++;
        }
    }

    if (n_lucky_digits == 4 || n_lucky_digits == 7) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}