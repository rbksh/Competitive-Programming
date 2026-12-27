#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;

    if (n >= 1 && n <= 100) {
        bool is_hard = false;
        while (n--) {
            int response; cin >> response;
            if (response == 1) {
                is_hard = true;
            }
        }
        if (is_hard) {
            cout << "HARD" << endl;
        } else {
            cout << "EASY" << endl;
        }
    }
    return 0;
}
