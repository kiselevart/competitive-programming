#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n;
    cin >> k;

    int scores[n]; 
    for (int i=0; i<n; i++) {
        cin >> scores[i];
    }

    int ret = 0;
    for (int i=0; i<n; i++) {
        if (scores[i] > 0 && scores[i] >= scores[k-1]) ret++;
    }

    cout << ret << endl;

    return 0;
}