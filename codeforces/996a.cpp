#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, r;
    cin >> n;

    int denoms[] = {100, 20, 10, 5, 1};

    int moves = 0;
    for (int denom : denoms) {
        moves += n/denom;
        n = n%denom;
    }

    cout << moves << endl;
}