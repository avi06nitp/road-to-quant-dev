// Your task is to place eight queens on a chessboard so that no two queens are attacking each other. As an additional challenge, each square is either free or reserved, and you can only place queens on the free squares. However, the reserved squares do not prevent queens from attacking each other.
//
// How many possible ways are there to place the queens?
//
// Input
// The input has eight lines, and each of them has eight characters. Each square is either free (.) or reserved (*).
//
// Output
// Print one integer: the number of ways you can place the queens.
//
// Example
// Input:
//
// ........
// ........
// ..*.....
// ........
// ........
// .....**.
// ...*....
// ........
// Output:
//
// 65

#include <bits/stdc++.h>

using namespace std;

struct PairHash {
    size_t operator()(const pair < int, int > & p) const {
        return hash < int > ()(p.first) ^ (hash < int > ()(p.second) << 1);
    }
};

unordered_map < pair < int, int > , int, PairHash > rightDiagonal;
unordered_map < pair < int, int > , int, PairHash > leftDiagonal;
unordered_map < pair < int, int > , int, PairHash > cols;
unordered_map < pair < int, int > , int, PairHash > rows;

int recurse(char arr[8][8], int currentPlaced, int row) {

    if (currentPlaced == 8) {
        return 1;
    }

    int ways = 0;

    int i = row;
    if (i >= 8) return 0;
    for (int j = 0; j < 8; j++) {

        if (rightDiagonal[{
                i,
                j
            }] == 0 &&
            leftDiagonal[{
                i,
                j
            }] == 0 &&
            cols[{
                i,
                j
            }] == 0 &&
            rows[{
                i,
                j
            }] == 0 &&
            arr[i][j] != '*') {

            currentPlaced++;

            // Fill columns and rows
            for (int dir = 0; dir < 8; dir++) {
                cols[{
                    dir,
                    j
                }]++;
                rows[{
                    i,
                    dir
                }]++;
            }

            // Fill both diagonals
            for (int dir = 0; dir < 8; dir++) {

                if (i + dir < 8 && j + dir < 8)
                    rightDiagonal[{
                        i + dir,
                        j + dir
                    }]++;

                if (i - dir >= 0 && j - dir >= 0)
                    rightDiagonal[{
                        i - dir,
                        j - dir
                    }]++;

                if (i + dir < 8 && j - dir >= 0)
                    leftDiagonal[{
                        i + dir,
                        j - dir
                    }]++;

                if (i - dir >= 0 && j + dir < 8)
                    leftDiagonal[{
                        i - dir,
                        j + dir
                    }]++;
            }

            arr[i][j] = '*';

            ways += recurse(arr, currentPlaced, i+1);

            // Backtracking
            currentPlaced--;
            arr[i][j] = '.';

            // Decrement all row and column counts
            for (int dir = 0; dir < 8; dir++) {
                cols[{
                    dir,
                    j
                }]--;
                rows[{
                    i,
                    dir
                }]--;
            }

            // Decrement both diagonal counts
            for (int dir = 0; dir < 8; dir++) {

                if (i + dir < 8 && j + dir < 8)
                    rightDiagonal[{
                        i + dir,
                        j + dir
                    }]--;

                if (i - dir >= 0 && j - dir >= 0)
                    rightDiagonal[{
                        i - dir,
                        j - dir
                    }]--;

                if (i + dir < 8 && j - dir >= 0)
                    leftDiagonal[{
                        i + dir,
                        j - dir
                    }]--;

                if (i - dir >= 0 && j + dir < 8)
                    leftDiagonal[{
                        i - dir,
                        j + dir
                    }]--;
            }
        }

    }

    return ways;
}

int main() {
    char arr[8][8];

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> arr[i][j];
        }
    }

    cout << recurse(arr, 0, 0) << endl;

    return 0;
}