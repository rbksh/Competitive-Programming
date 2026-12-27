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

    int t; cin >> t;
    int x = 0;
    while (t--) {
        string s; cin >> s;
        if (s == "++X" || s == "X++") {
            x += 1;
        } else if (s == "--X" || s == "X--") {
            x -= 1;
        }

    }

    cout << x << endl;

    return 0;
}

/*
Learnings: 
Author: rbksh
*/