// Given a string, your task is to reorder its letters in such a way that it becomes a palindrome (i.e., it reads the same forwards and backwards).
// Input
// The only input line has a string of length n consisting of characters A–Z.
// Output
// Print a palindrome consisting of the characters of the original string. You may print any valid solution. If there are no solutions, print "NO SOLUTION".
// Constraints
//
// 1 \le n \le 10^6
//
// Example
// Input:
// AAAACACBA
//
// Output:
// AACABACAA
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    int len = s.length();
    unordered_map<char, int> mp;

    for (int i = 0; i < len; i++) {
        char c = s[i];
        mp[c]++;
    }

    string left = "";
    string right = "";

    if (len % 2 == 0) {
        bool valid = true;

        for (auto i : mp) {
            if (i.second % 2 != 0) {
                valid = false;
                break;
            } else {
                left += string(i.second / 2, i.first);
                right = string(i.second / 2, i.first) + right;
            }
        }

        if (!valid) {
            cout << "NO SOLUTION" << endl;
            return 0;
        }

        cout << left + right << endl;
    } else {
        int allowed = 0;
        char c = '\0';

        for (auto i : mp) {
            if (i.second % 2 != 0 && allowed < 1) {
                c = i.first;
                allowed++;
                left += string(i.second / 2, i.first);
                right = string(i.second / 2, i.first) + right;
            } else if (i.second % 2 != 0 && allowed == 1) {
                cout << "NO SOLUTION" << endl;
                return 0;
            } else {
                left += string(i.second / 2, i.first);
                right = string(i.second / 2, i.first) + right;
            }
        }

        cout << left + string(1, c) + right << endl;
    }

    return 0;
}