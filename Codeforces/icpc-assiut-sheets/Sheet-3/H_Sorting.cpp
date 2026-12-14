#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++) {
        int mmi = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[mmi]) {
                mmi = j;
            }
        }
        if (mmi != i) {
            swap(v[i], v[mmi]);
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << v[i];
    }
    cout << "\n";

    return 0;
}