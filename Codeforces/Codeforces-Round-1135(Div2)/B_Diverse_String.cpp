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

void solve() {
    long long n, k;
    string s;
    cin >> n >> k >> s;

    long long ones = count(s.begin(), s.end(), '1');
    long long zeros = n - ones;

    long long majority = min(n, max(ones, zeros) + k);
    long long minority = n - majority;

    long long ans = 1 + majority * (majority + 1) / 2 + minority * (minority + 1) / 2;
    cout << ans << '\n';
}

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
        solve();
    }

    return 0;
}