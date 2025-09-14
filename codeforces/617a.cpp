#include <bits/stdc++.h>
using namespace std;

int main() {
    int moves[] = {1, 2, 3, 4, 5};

    int x;
    cin >> x;

    int count = 0;
    while (x > 5) {
        x -= 5;
        count++;
    }

    count++;
    cout << count << endl;
}