#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

void solve() {
    int n; cin >> n;
    vi v;
    int temp = n;
    while (n--) {
        int a; cin >> a;
        v.push_back(a);
    }

    sort(v.begin(),v.end());
    bool isPossible = false;
    for (int i = 0; i < v.size(); i++) {
        int k = v[i]+1; int l = v[i]+2;
        for (int j = 0; j < v.size(); j++) {
            if (i != j && k <= n || l <= n){
                isPossible = true;
            }
        }
    }
    if (isPossible) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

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