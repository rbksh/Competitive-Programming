#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

void solve() {
    string s; cin >> s;
    if (s.length() <= 10) {
        cout << s << endl;
    } else {
        int count = s.length()-2;
        cout << s[0] << count << s[s.length()-1] << endl;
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