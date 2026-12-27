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

    vii matrix;
    vi indices;
    int n = matrix.size(); int m = matrix[0].size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
            if (matrix[i][j] == 1) {
                indices[0] = i; indices[1] = j;

            }
        }
    }

    int diffI = abs(indices[0]-2);
    int diffJ = abs(indices[1] - 2);
    int count = diffI + diffJ;

    cout << count << endl;

    return 0;
}

/*
Learnings: 
Author: rbksh
*/