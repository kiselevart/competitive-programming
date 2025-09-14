#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n;
    cin >> t;

    cout << setprecision(10);
    for (int i=0; i<t; i++) {
        cin >> n;
        if (n < 3) {
            cout << 0 << endl;
        } else {
            long double temp = ceil(n/2);
            cout << temp << endl;
        }
    }
}