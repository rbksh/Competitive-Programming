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


    int m,n; cin >> m >> n;
    long boardArea = m*n;
    long dominoArea = 2*1;

    long count = boardArea / dominoArea;
    cout << count << endl;

    return 0;
}

/*
Learnings: 
Author: rbksh
*/