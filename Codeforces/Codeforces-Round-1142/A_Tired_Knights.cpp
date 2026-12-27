#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

void solve() {
    int n; cin >> n;
    vi a(n);
    int mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > mx) {
            mx = a[i];
        }
    }

    if (a[0] == mx || a[n - 1] == mx) {
        cout << mx - 1 << endl;
    } else {
        cout << mx - 2 << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}

/*
Learnings: 
Author: rbksh
*/