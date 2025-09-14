#include <stdio.h>
#include <iostream>
#include <vector>
using namespace std;

// > 10 chars = word too long
int main() {
    int c;
    cin >> c;

    vector<string> ret_words(c);
    string word;
    for (int i=0; i<c; i++) {
        cin >> word;
        int len = word.length();

        if (len > 10) {
            word = word[0] + to_string(len-2) + word[len-1];
        }
        cout << word << endl;
    }
}