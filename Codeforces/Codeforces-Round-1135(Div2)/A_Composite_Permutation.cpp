#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <iomanip>
#include <algorithm>
#include <numeric>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <stack>
#include <queue>
#include <utility>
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

        if (n <= 3) {
            cout << -1 << "\n";
            continue;
        }

        vector<int> perm(n + 1);
        if (n == 4) {
            perm = {0, 4, 3, 2, 1};
        } else {
            perm = {0, 4, 5, 3, 1, 2};
            for (int i = 6; i <= n; i++) {
                perm.push_back(i);
            }
        }

        for (int i = 1; i <= n; i++) {
            cout << perm[i] << (i == n ? "" : " ");
        }
        cout << "\n";
    }
}