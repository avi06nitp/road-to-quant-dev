// You are given a DNA sequence: a string consisting of characters A, C, G, and T. Your task is to find the longest repetition in the sequence. This is a maximum-length substring containing only one type of character.
// Input
// The only input line contains a string of n characters.
// Output
// Print one integer: the length of the longest repetition.
// Constraints

// 1 \le n \le 10^6

// Example
// Input:
// ATTCGGGA

// Output:
// 3

#include <algorithm>
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;
    int len = s.length();

    int ans = 0;
    unordered_set < char > st;

    int left = 0;
    int right = 0;

    while (right < len) {
       while (s[left] == s[right]) {
           right++;
       }
        ans=max(ans, right - left);
        left=right;

    }
    cout << ans;
    return 0;

}