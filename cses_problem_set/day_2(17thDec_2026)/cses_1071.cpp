#include <ios>

#include <iostream>

#include <bits/stdc++.h>

#define endl "\n"
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        ll row, col;
        cin >> row >> col;
        ll ans = 0;
        if (row > col) {
            if (row % 2 == 0) {
                ll sqr = row * row;
                ans = sqr - col + 1;
            } else {
                ll sqr = (row - 1) * (row - 1);
                ans = sqr + col;

            }

        }
        else {
            if (col % 2 != 0) {
                ll sqr = col * col;
                ans = sqr - row + 1;
            } else {
                ll sqr = (col - 1) * (col - 1);
                ans = sqr + row;

            }
        }
        cout << ans << endl;
    }
}