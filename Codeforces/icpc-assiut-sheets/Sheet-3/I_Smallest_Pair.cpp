#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
    int n; cin >> n;
    vector <int> v;
    while (n--) {
        int a; cin >> a;
        v.push_back(a);
    }

    vector <int> results;
    int size = v.size();
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            int result = v[i] + v[j] + j - i;
            results.push_back(result);
        }
    }
    int minResult = INT_MAX;
    int resultSize = results.size();
    for (int i = 0; i < resultSize; i++) {
        if (results[i] < minResult) {
            minResult = results[i];
        }
    }

    cout << minResult << "\n";

    }

   return 0;
}