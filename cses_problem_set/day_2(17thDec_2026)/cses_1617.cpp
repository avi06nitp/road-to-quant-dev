#include<bits/stdc++.h>

typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int mod=1e9+7;
    ll n;
    cin >> n;

    ll ans=1;
    for(int i=1;i<=n;i++){
        ans*=2;
        ans=ans%mod;
    }
    cout << ans << endl;
}