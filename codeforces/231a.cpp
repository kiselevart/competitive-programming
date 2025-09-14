#include <bits/stdc++.h>
using namespace std;

int main() {
    int c;
    cin >> c;

    string input;
    int ret = 0;
    for (int i=0; i<c; i++) {
        int count = 0;
        for (int j=0; j<3; j++) {
            int val;
            cin >> val;
            if (val) count++;
        }
        if (count > 1) ret++;
    }
    cout << ret << endl;
    return 0;
}