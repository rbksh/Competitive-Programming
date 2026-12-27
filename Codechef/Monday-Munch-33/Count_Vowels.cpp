#include <bits/stdc++.h>
using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vii = vector <vi>;
using pii = pair<int,int>;
using vpii = vector <pii>;

const int mod = 1000000007;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    string s; cin >> s;

    int count = 0;
    for (int i = 0; i < n; i++) {
        char ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    cout << count << endl;

    return 0;
}

/*
Learnings: to lower and to upper function
Author: rbksh
*/