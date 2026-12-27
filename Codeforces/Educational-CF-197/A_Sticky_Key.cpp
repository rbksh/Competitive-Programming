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
    string s;
    cin >> s;

    int count = 0;
    for (int i = 0; i < n + 1; ) {
        int j = i;
        for (; j < n + 1 && s[j] == s[i]; j++) {
        }
        int run_len = j - i;
        if (run_len >= 2) {
            count = count + 1;
        }
        i = j;
    }

    cout << count << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    for (int tc = 0; tc < t; tc++) {
        solve();
    }

    return 0;
}

/*
Learnings:
Author: rbksh
*/