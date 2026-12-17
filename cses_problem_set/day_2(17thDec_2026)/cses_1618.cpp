#include<bits/stdc++.h>

typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n;
    cin >> n;

    long long ans = 0;
    int start = 5;

    while (start <= n) {
        ans += (n / start);
        start *= 5;
    }
    cout << ans << endl;
}