#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    long long expectedSum=(1ll*n*(n+1))/2;
    long long sum=0;
    while (n!=1) {
        int num;
        cin >> num;
        sum += num;
        n--;
    }
    int requiredNum=expectedSum-sum;
    cout << requiredNum;
    return 0;

}