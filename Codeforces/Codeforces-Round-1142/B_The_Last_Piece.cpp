#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vb = vector<bool>;
using vii = vector<vi>;
using pii = pair<int, int>;

const int mod = 1000000007;

void solve() {
    string s; cin >> s;

    if (s.back() == 'L') {
        cout << -1 << endl;
        return;
    }

    ll cur = 1;
    for (int i = (int)s.size() - 1; i >= 0; i--) {
        if (s[i] == 'L') {
            cur += 1;
        } else {
            cur = 2*cur + 1;
        }
    }

    cout << cur << endl;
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