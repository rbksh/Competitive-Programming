#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;

const int mod = 1000000007;

void solve() {

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    int count = 0;
    while (t--) {
    int a,b,c; cin >> a >> b >> c;
        if ((a == 1 && b == 1 && c == 0) || (a == 1 && c == 1 && b == 0) || (b == 1 && c == 1 && a == 0) || (a == 1 && b == 1 && c == 1)) {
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