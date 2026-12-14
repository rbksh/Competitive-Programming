#include <bits/stdc++.h>
using namespace std;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        vector<vector<int>> subArrays;
        for (int len = 1; len <= n; len++) {
            for (int i = 0; i + len <= n; i++) {
                vector<int> current;
                for (int k = 0; k < len; k++) {
                    current.push_back(v[i + k]);
                }
                subArrays.push_back(current);
            }
        }

        for (size_t i = 0; i < subArrays.size(); i++) {
            int mx = subArrays[i][0];
            for (size_t j = 1; j < subArrays[i].size(); j++) {
                if (subArrays[i][j] > mx) {
                    mx = subArrays[i][j];
                }
            }
            if (i > 0) cout << ' ';
            cout << mx;
        }
        cout << '\n';
    }

    return 0;
}