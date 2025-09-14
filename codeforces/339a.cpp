#include <bits/stdc++.h>
using namespace std;

int main() {
    string in;
    cin >> in;

    stringstream ss(in);
    string t;

    char delim = '+';

    vector<int> ints;
    while (getline(ss, t, delim)) {
        ints.push_back(stoi(t));
    }

    sort(ints.begin(), ints.end());

    cout << ints[0];
    for (int i=1; i<ints.size(); i++) {
        cout << "+";
        cout << ints[i];
    }
    cout << endl;

    return 0;
}