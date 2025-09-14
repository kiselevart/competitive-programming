#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, temp;
    cin >> n;

    long double total = 0.0;
    for (int i=0; i<n; i++) {
        cin >> temp;
        total += temp;
    }

    cout << total/n << endl;
}