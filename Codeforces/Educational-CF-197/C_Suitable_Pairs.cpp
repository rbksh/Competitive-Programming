#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

void solve() {
    int n;
    cin >> n;
    vi a(n);
    vector<pii> vals(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        vals[i] = {a[i], i};
    }

    sort(vals.begin(), vals.end());

    vi id(n);
    int cur_id = 0;
    for (int i = 0; i < n; i++) {
        if (i > 0 && vals[i].first != vals[i - 1].first) {
            cur_id++;
        }
        id[vals[i].second] = cur_id;
    }

    long long ans = 0;
    int l = 0, r = -1; 
    vb used(n, false);

    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && vals[j].first == vals[i].first) {
            j++;
        }

        for (int k = i; k + 1 < j; k++) {
            int left_idx = vals[k].second;
            int right_idx = vals[k + 1].second;

            while (r + 1 < right_idx) {
                r++;
                while (used[id[r]]) {
                    used[id[l]] = false;
                    l++;
                }
                used[id[r]] = true;
            }

            if (l <= left_idx + 1) {
                ans++;
            }
        }

        i = j;
    }

    cout << ans << '\n';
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