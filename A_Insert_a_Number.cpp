#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vb = vector<bool>;
using vii = vector<vi>;
using pii = pair<int, int>;

const int mod = 1000000007;

void solve() {
    int n, x;
    cin >> n >> x;
    vi v;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        v.push_back(a);
    }

    for (int i = 1; i <= n; i++) {
        long long best_cost = 0;

        for (int pos = 0; pos <= i; pos++) {
            long long current_cost = 0;
            int current_max = 0;

            for (int k = 0; k < pos; k++) {
                if (v[k] > current_max) {
                    current_max = v[k];
                }
                current_cost += current_max;
            }

            if (x > current_max) {
                current_max = x;
            }
            current_cost += current_max;

            for (int k = pos; k < i; k++) {
                if (v[k] > current_max) {
                    current_max = v[k];
                }
                current_cost += current_max;
            }

            if (current_cost > best_cost) {
                best_cost = current_cost;
            }
        }

        cout << best_cost << (i == n ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}

/*
Learnings: Inserting x at position 0 upgrades all prefix maximums to max(x, M_k),
while inserting x after an element with M_j >= x duplicates M_j as an extra prefix maximum.
Author: rbksh
*/