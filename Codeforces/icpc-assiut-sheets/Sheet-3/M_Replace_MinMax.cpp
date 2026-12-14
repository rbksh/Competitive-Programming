#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int minVal = INT_MAX, minIndex = -1;
    int maxVal = INT_MIN, maxIndex = -1;

    for (int i = 0; i < n; i++) {
        if (v[i] > maxVal) {
            maxVal = v[i];
            maxIndex = i;
        }
        if (v[i] < minVal) {
            minVal = v[i];
            minIndex = i;
        }
    }

    swap(v[minIndex], v[maxIndex]);

    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << v[i];
    }
    cout << "\n";

    return 0;
}