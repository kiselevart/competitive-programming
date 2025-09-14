#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x = 0;
    string input;
    for (int i=0; i<n; i++) {
        cin >> input;
        (input[1] == '-') ? x-- : x++;
    }
    cout << x << endl;
}