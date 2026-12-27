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

    vector <char> arr(s.begin(),s.end());
    arr.push_back('\0');

    if (arr[0] >= 65 && arr[0] <= 90) {
        cout << s << endl;
    } else {
        arr[0] = arr[0] - 32;
        for (int i = 0; i < len; i++) {
            cout << arr[i];
        }
    }

    return 0;
}

/*
Learnings: 
Author: rbksh
*/