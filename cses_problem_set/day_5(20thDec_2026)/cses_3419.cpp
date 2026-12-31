//
// Your task is to construct an n \times n grid where each square has the smallest nonnegative integer that does not appear to the left on the same row or above on the same column.
// Input
// The only line has an integer n.
// Output
// Print the grid according to the example.
// Constraints
//
// 1 \le n \le 100
//
// Example
// Input:
// 5
//
// Output:
// 0 1 2 3 4
// 1 0 3 2 5
// 2 3 0 1 6
// 3 2 1 0 7
// 4 5 6 7 0
#include <bits/stdc++.h>

using namespace std;

vector < vector < int >> solve(int n) {
    vector < vector < int >>ans(n,vector<int>(n,INT_MAX));
    ans[0][0]=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){

            unordered_set<int>rows;
            unordered_set<int>cols;

            for (int k = 0; k < j; k++) {
                rows.insert(ans[i][k]);
            }

            for (int k = 0; k < i; k++) {
                cols.insert(ans[k][j]);
            }

            for(int p=0;p<=2*n;p++){
                if (!rows.count(p) && !cols.count(p)) {
                    ans[i][j] = p;
                    break;
                }
            }
        }
    }
    return ans;

}

int main() {
    int n;
    cin >> n;
    vector < vector < int >> board = solve(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}