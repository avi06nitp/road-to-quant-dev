// Given a string, your task is to generate all different strings that can be created using its characters.
// Input
// The only input line has a string of length n. Each character is between a–z.
// Output
// First print an integer k: the number of strings. Then print k lines: the strings in alphabetical order.
// Constraints
//
// 1 \le n \le 8
//
// Example
// Input:
// aabac
//
// Output:
// 20
// aaabc
// aaacb
// aabac
// aabca
// aacab
// aacba
// abaac
// abaca
// abcaa
// acaab
// acaba
// acbaa
// baaac
// baaca
// bacaa
// bcaaa
// caaab
// caaba
// cabaa
// cbaaa
#include <bits/stdc++.h>

using namespace std;


void backtrack(string & currStr, string & s, int currIdx, vector < string > & res, unordered_map < char, int > & mp) {

    int n = s.length();

    if (currStr.length() == n) {
        res.push_back(currStr);
        return;
    }

    for (int i = 0; i < s.length(); i++) {
        if (mp[s[i]]) {
            currStr += s[i];
            mp[s[i]]--;
            backtrack(currStr, s, i + 1, res,mp);
            currStr.pop_back();
            mp[s[i]]++;
            while(i+1<n && s[i]==s[i+1]){
                i++;
            }
        }

    }
}

vector < string > solve(string & s) {
    sort(s.begin(), s.end());
    unordered_map < char, int > mp;
    for (char c: s) {
        mp[c]++;
    }
    vector < string > res;
    string currStr = "";

    backtrack(currStr, s, 0, res,mp);

    return res;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    vector < string > res = solve(s);

    cout << res.size() << '\n';

    for (string str: res) {
        cout << str << '\n';
    }

    return 0;
}