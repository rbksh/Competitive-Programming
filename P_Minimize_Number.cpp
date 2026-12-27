#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using pii = pair<int, int>;
using vii = vector <vi>;

const int mod = 1000000007;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n; int ops = 0;
    vector <int> v;
    while (n--) {
        int a; cin >> a;
        v.push_back(a);
    }
    int len = v.size();
    bool allEven = true;
    for(int i = 0; i < len; i++) {
        if (v[i]%2 != 0) {
            allEven = false;
        }
    }

    while (allEven) {
        for (int i = 0; i < len; i++) {
            v[i] = v[i]/2;
            ops++;
        }
    }

    cout << ops << endl;
    
}