#include <bits/stdc++.h>
using namespace std;

int main() {
    int row, col, val;
    for (int i=0; i<5; i++) {
        for (int j=0; j<5; j++) {
            cin >> val;
            if (val) {
                row = i;
                col = j;
                break;
            }
        }
    }

    int ret = abs(row - 2) + abs(col - 2);
    cout << ret << endl;

    return 0;
}