#include<bits/stdc++.h>

typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n;
    cin >> n;

    ll sum = n * (n + 1) / 2;
    int set1 = 0;
    vector < bool > a(n, false);
    if (sum % 2 != 0) {
        cout << "NO" << '\n';
    } else {
        cout << "YES" << '\n';
        ll required = sum / 2;
        ll start = n;
        while (required) {
            if (required - start >= 0) {
                a[start-1] = true;
                set1++;
                required -= start;

            }
            start--;
        }
        cout << set1 << '\n';
        for (ll i = 0; i < n; i++) {
            if (a[i]) {
                cout << i + 1 << " ";
            }
        }
        cout << '\n';
        cout << n - set1 << '\n';
        for (ll i = 0; i < n; i++) {
            if (!a[i]) {
                cout << i + 1 << " ";
            }
        }
    }

    return 0;
}