#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector <int>;
using vb = vector <bool>;
using vll = vector <long long>;
using vii = vector <vi>;
using pii = pair<int,int>;
using pll = pair <long long, long long>;

const int mod = 1000000007;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    
    vi givenGifts(n + 1);

    for (int i = 1; i <= n; i++) {
        int p; cin >> p;
        givenGifts[p] = i;
    }

    for (int i = 1; i <= n; i++) {
        cout << givenGifts[i] << " ";
    }

    return 0;

}
/*
Learnings:
Author: rbksh
*/