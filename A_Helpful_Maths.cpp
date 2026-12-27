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
    int len = s.length();

    if (len == 1) {
        cout << s << endl;
    } else if (len > 1) {
        vi v;
        int countOfNumbers = floor(len/2) + 1;
        for (int i = 0; i < len; i += 2) {
            char ch = s[i];
            int num = ch - '0';
            v.push_back(num);
        }
        sort(v.begin(),v.end());
        for (int i = 0; i < v.size(); i++) {
            if (i == v.size()-1) {
                cout << v[i];
            } else {
                cout << v[i] << "+";
            }
        }
    }

    return 0;
}

/*
Learnings: char to int conversion, just subtract '0', that's it ig.
Author: rbksh
*/