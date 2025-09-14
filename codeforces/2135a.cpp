#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    printf("T IS: %d\n", t);

    int n;
    for (int i=0; i<t; i++) {
        cin >> n;
        printf("N IS: %d\n", n);

        vector<int> arr(n);
        for (int j=0; j<n; j++) {
            cin >> arr[j];
        }

        printf("ARRAY NUMBER %d: ", i);
        for (int x=0; x<n; x++) {
            cout << arr[x];
            cout << " ";
        }
        cout << endl;

        stack<int> st;
        for (int k=0; k<n; k++) {

            bool neat = true;
            for (int l=k; l<k+arr[k] && l<n; l++) {
                if (k+arr[k] > n) {
                    neat = false;
                    break;
                }
                if (arr[k] != arr[l]) {
                    neat = false;
                    break;
                } 
            }
            if (neat) st.push(arr[k]);
        }
        printf("STACK CONTENTS: ");
        int count = 0;
        while (!st.empty()) {
            count += st.top();
            cout << st.top();
            cout << " ";
            st.pop();
        }
        cout << endl;
        printf("COUNT: %d\n", count);
    }
}