#include <bits/stdc++.h>
using namespace std;

long long calcFunction(long long n) {
    if (n%2 == 0){
        return n/2;
    } else {
        return -(n+1)/2;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n; cin >> n;

    cout << calcFunction(n) << endl;
    return 0;

}