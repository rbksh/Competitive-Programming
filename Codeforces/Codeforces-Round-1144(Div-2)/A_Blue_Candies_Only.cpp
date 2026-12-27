// #include <bits/stdc++.h>
// using namespace std;

// using vi = vector <int>;
// using vb = vector <bool>;
// using vii = vector <vi>;
// using pii = pair<int,int>;

// const int mod = 1000000007;

// int bestAns;
// unordered_set<string> visited;

// void dfs(const string& cur) {
//     bool allBlue = true;
//     for (int i = 0; i < (int)cur.size(); i++) {
//         if (cur[i] == 'R') {
//             allBlue = false; 
//             break;
//         }
//     }
//     if (allBlue) {
//         bestAns = max(bestAns, (int)cur.size());
//     }

//     if ((int)cur.size() <= 1) return;

//     for (int i = 0; i + 1 < (int)cur.size(); i++) {
//         char merged = (cur[i] == 'B' && cur[i + 1] == 'B') ? 'R' : 'B';
//         string nxt = cur.substr(0, i) + merged + cur.substr(i + 2);
//         if (visited.insert(nxt).second) {
//             dfs(nxt);
//         }
//     }
// }

// void solve() {
//     int n; cin >> n;
//     string s; cin >> s;

//     bestAns = 0;
//     visited.clear();
//     visited.insert(s);
//     dfs(s);

//     cout << bestAns << endl;
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t; cin >> t;
//     while (t--) {
//         solve();
//     }

//     return 0;
// }

// /*
// Learnings: Explore reachable merged strings with memoization to find the max all-blue length.
// Author: rbksh
// */

#include <bits/stdc++.h>

using namespace std;

using vi = vector <int>;
using vb = vector <bool>;
using vl = vector <long long>;
using vii = vector <vi>;
using pii = pair <int,int>;

const int mod = 1000000007;


void solve() {
    int n;
    string s;
    cin >> n >> s;

    int ops = 0;
    int i = 0;
    while (i < n) {
        if (s[i] == 'R') {
            int j = i;
            while (j < n && s[j] == 'R') {
                j++;
            }
            int len = j - i;
            ops += (len + 1) / 2;
            i = j;
        } else {
            i++;
        }
    }

    cout << n - ops << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

/*
Learnings:
Author: rbksh
*/
