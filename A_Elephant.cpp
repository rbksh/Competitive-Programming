#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x; cin >> x;
    int steps = 0;

    if (x % 5 == 0) {
        if (x == 5) {
            steps = 1;
        } else if (x > 5) {
            steps = x % 5;
            x = x - 5*steps;
        }
    }

    if (x%4 == 0 || x % 3 == 0) {
        steps++;
    } else if (x % 2 == 0) {
        steps++;
    } else {
        steps++;
    }
    cout << steps << endl;

    return 0;
}

/*
Learnings: 
Author: rbksh
*/