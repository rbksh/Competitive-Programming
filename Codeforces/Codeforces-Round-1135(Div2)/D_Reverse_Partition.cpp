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

constexpr int MAXN = 200005;
constexpr long long MOD = 1000000007LL;

long long fact[MAXN], invFact[MAXN];

long long modPow(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return res;
}

void precomputeFactorials() {
    fact[0] = 1;
    for (int i = 1; i < MAXN; ++i) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAXN - 1] = modPow(fact[MAXN - 1], MOD - 2);
    for (int i = MAXN - 1; i >= 1; --i) {
        invFact[i - 1] = (invFact[i] * i) % MOD;
    }
}

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return (((fact[n] * invFact[r]) % MOD) * invFact[n - r]) % MOD;
}

struct Query {
    int id;
    long long target;
};

void solve() {
    int n, m, q;
    cin >> n >> m >> q;

    vector<long long> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    int half = n / 2;
    vector<long long> prefDiff(half + 1, 0);
    vector<int> weight(half + 1, 0);
    vector<int> prefZeroWeight(half + 1, 0);

    for (int x = 1; x <= half; ++x) {
        prefDiff[x] = prefDiff[x - 1] + (a[x] - a[n + 1 - x]);
        weight[x] = (n % 2 == 0 && x == half) ? 1 : 2;
        prefZeroWeight[x] = prefZeroWeight[x - 1] + (prefDiff[x] == 0 ? weight[x] : 0);
    }

    int baseValidCuts = prefZeroWeight[half];

    vector<long long> compressedVals;
    compressedVals.reserve(half);
    for (int x = 1; x <= half; ++x) {
        compressedVals.push_back(prefDiff[x]);
    }
    sort(compressedVals.begin(), compressedVals.end());
    compressedVals.erase(unique(compressedVals.begin(), compressedVals.end()), compressedVals.end());

    vector<int> diffId(half + 1);
    for (int x = 1; x <= half; ++x) {
        diffId[x] = lower_bound(compressedVals.begin(), compressedVals.end(), prefDiff[x]) - compressedVals.begin();
    }

    vector<long long> ans(q);
    vector<vector<Query>> queriesByPos(half + 1);

    for (int qi = 0; qi < q; ++qi) {
        int idx;
        long long val;
        cin >> idx >> val;

        if (n % 2 == 1 && idx == half + 1) {
            ans[qi] = nCr(baseValidCuts, m - 1);
        } else {
            int mirrorIdx = min(idx, n + 1 - idx);
            long long delta = (idx == mirrorIdx) ? val : -val;
            queriesByPos[mirrorIdx].push_back({qi, -delta});
        }
    }

    vector<int> freq(compressedVals.size(), 0);
    for (int x = half; x >= 1; --x) {
        freq[diffId[x]] += weight[x];
        for (const auto& qry : queriesByPos[x]) {
            int validCuts = prefZeroWeight[x - 1];
            auto it = lower_bound(compressedVals.begin(), compressedVals.end(), qry.target);
            if (it != compressedVals.end() && *it == qry.target) {
                validCuts += freq[it - compressedVals.begin()];
            }
            ans[qry.id] = nCr(validCuts, m - 1);
        }
    }

    for (int qi = 0; qi < q; ++qi) {
        cout << ans[qi] << '\n';
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    precomputeFactorials();

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}