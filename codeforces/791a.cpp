#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    double ratio = (double)b / a;
    double base = 3.0 / 2.0;

    int t = (int)floor(log(ratio) / log(base)) + 1;

    cout << t << endl;
}