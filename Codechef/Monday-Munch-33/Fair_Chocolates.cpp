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

	int a,b,c; cin >> a >> b >> c;
	if (a + b == c || a + c == b || c + b == a) {
	    cout << "YES" << endl;
	} else {
	    cout << "NO" << endl;
	}

    return 0;
}

/*
Learnings: 
Author: rbksh
*/