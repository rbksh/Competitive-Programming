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

    string s; cin >> s;
    int len = s.length(); int count = s.length();
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < i; j++) {
            if (s[i] == s[j]) {
                count--;
                break;
            }
        }
    }

    if (count % 2 == 1) {
        cout << "IGNORE HIM!" << endl;
    } else {
        cout << "CHAT WITH HER!" << endl;
    }

    return 0;
}

/*
Learnings: 
Author: rbksh
*/