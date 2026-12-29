#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vb = vector<bool>;
using vii = vector<vi>;
using pii = pair<int, int>;

const int mod = 1000000007;

void solve() {
    int n;
    cin >> n;
    vi v(n);
    vb present(205, false);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        present[v[i]] = true;
    }

    int count = 0;
    for (int k = n - 1; k >= 0; k--) {
        bool can_erase = false;
        for (int i = 0; i < k; i++) {
            int rem = v[k] - v[i];
            if (rem > 0 && present[rem]) {
                can_erase = true;
                break;
            }
        }
        if (can_erase) {
            count++;
        }
    }

    cout << count << endl;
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