#include <bits/stdc++.h>
using namespace std;

using vi = vector <int,int>;
using vii = vector<vi>;
using vb = vector <bool>;
using pii = pair <int,int>;
using vll = vector <long long>;

const int mod = 1000000007;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    
    int room_count = 0;

    while (n--) {
        int p,q;
        cin >> p >> q;
        if (q - p >= 2) {
            room_count++;
        }
    }
    
    cout << room_count << endl;
    return 0;
}
/*
Learnings:
Author: rbksh
*/