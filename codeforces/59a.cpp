#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int lcase_count = 0;
    int ucase_count = 0;

    for (char c : s) {
        if (islower(c)) {
            lcase_count++;
        } else {
            ucase_count++;
        }
    }

    if (ucase_count > lcase_count) {
        transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return toupper(c); });
    } else {
        transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return tolower(c); });
    }

    cout << s << endl;
}