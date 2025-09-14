#include <bits/stdc++.h>
using namespace std;

class min_stack {
public:
    void push(int new_elem) {
        int min_elem = (mst.empty()) ? new_elem : min(new_elem, mst.top().second);
        mst.push({new_elem, min_elem});
    }

    int pop() {
        int pop_elem = mst.top().first;
        mst.pop();

        return pop_elem;
    }

    int minimum() {
        return mst.top().second;
    }
private:
    stack<pair<int, int>> mst;
};

int main() {
    min_stack ms;
    ms.push(3);
    ms.push(2);
    ms.push(-2);
    cout << ms.minimum() << endl;
    ms.pop();
    cout << ms.minimum() << endl;
}
