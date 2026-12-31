// There is a knight on an n \times n chessboard. For each square, print the minimum number of moves the knight needs to do to reach the top-left corner.
// Input
// The only line has an integer n.
// Output
// Print the number of moves for each square.
// Constraints
//
// 4 \le n \le 1000
//
// Example
// Input:
// 8
//
// Output:
// 0 3 2 3 2 3 4 5
// 3 4 1 2 3 4 3 4
// 2 1 4 3 2 3 4 5
// 3 2 3 2 3 4 3 4
// 2 3 2 3 4 3 4 5
// 3 4 3 4 3 4 5 4
// 4 3 4 3 4 5 4 5
// 5 4 5 4 5 4 5 6

//top-left corner means (0,0)
#include <bits/stdc++.h>

using namespace std;

typedef pair < int, int > pii;

int dirX[8] = {
    2,
    2,
    1,
    1,
    -2,
    -2,
    -1,
    -1
};
int dirY[8] = {
    1,
    -1,
    2,
    -2,
    1,
    -1,
    2,
    -2
};
bool isValid(int r, int c, int n) {
    return r >= 0 && r < n && c >= 0 && c < n;
}
vector < vector < int >> solve(int n, int row, int col) {
    vector < vector < int >> vis(n, vector < int > (n, INT_MAX));
    queue < pii > q;
    q.push({
        row,
        col
    });
    int level = 0;
    vis[row][col] = 0;

    while (!q.empty()) {
        int s = q.size();
        level++;
        while (s--) {
            pii curr = q.front();
            q.pop();
            int r = curr.first;
            int c = curr.second;

            for (int dir = 0; dir < 8; dir++) {
                int nr = r + dirX[dir];
                int nc = c + dirY[dir];
                if (isValid(nr, nc, n) && vis[nr][nc] == INT_MAX) {
                    q.push({
                        nr,
                        nc
                    });
                    vis[nr][nc] = level;
                }
            }
        }

    }
    return vis;


}

int main() {
    int n;
    cin >> n;
    vector < vector < int >> board = solve(n, 0, 0);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}