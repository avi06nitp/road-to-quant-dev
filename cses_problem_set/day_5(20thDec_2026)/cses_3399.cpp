// Consider a two player game where each player has n cards numbered 1,2,\dots,n. On each turn both players place one of their cards on the table. The player who placed the higher card gets one point. If the cards are equal, neither player gets a point. The game continues until all cards have been played.
// You are given the number of cards n and the players' scores at the end of the game, a and b. Your task is to give an example of how the game could have played out.
// Input
// The first line contains one integer t: the number of tests.
// Then there are t lines, each with three integers n, a and b.
// Output
// For each test case print YES if there is a game with the given outcome and NO otherwise.
// If the answer is YES, print an example of one possible game. Print two lines representing the order in which the players place their cards. You can give any valid example.
// Constraints
//
// 1 \le t \le 1000
// 1 \le n \le 100
// 0 \le a,b \le n
//
// Example
// Input:
// 5
// 4 1 2
// 2 0 1
// 3 0 0
// 2 1 1
// 4 4 1
//
// Output:
// YES
// 1 4 3 2
// 2 1 3 4
// NO
// YES
// 1 2 3
// 1 2 3
// YES
// 1 2
// 2 1
// NO

//if (a+b)>n impossible
// if ((a==0 && b!=0) && (a!=0 && b==0)) then NO;

#include <bits/stdc++.h>

using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n, a, b;

        cin >> n >> a >> b;
        if (((a==0 && b!=0) || (a!=0 && b==0)) || a+b>n) {
            cout << "NO\n";
            continue;
        }

        cout << "YES" << "\n";
        // this is of a;
        for (int i = 1; i <= n; i++) {
            cout << i << " ";
        }
        cout << "\n";
        // Player 2's permutation
        if (a + b == 0) {
            for (int i = 1; i <= n; i++) cout << i << " ";
        }
        else {
            for (int i = 1; i <= b; i++) {
                cout << i + a << " ";
            }

            for (int i = 1; i <= a; i++) {
                cout << i << " ";
            }

            for (int i = a + b + 1; i <= n; i++) {
                cout << i << " ";
            }
        }
        cout << "\n";
    }

}