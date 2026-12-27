#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,k; cin >> n >> k; int temp = n;
    vi v;
    while (n--) {
        int a; cin >> a;
        v.push_back(a);
    }
    int count = 0;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] > 0 && v[i] >= v[k-1]) {
            count++;
        }
    }
    cout << count << endl;

    return 0;
}

/*
Learnings: 
Author: rbksh
*/