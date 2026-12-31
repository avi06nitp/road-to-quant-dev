// A Gray code is a list of all 2^n bit strings of length n, where any two successive strings differ in exactly one bit (i.e., their Hamming distance is one).
// Your task is to create a Gray code for a given length n.
// Input
// The only input line has an integer n.
// Output
// Print 2^n lines that describe the Gray code. You can print any valid solution.
// Constraints
//
// 1 \le n \le 16
//
// Example
// Input:
// 2
//
// Output:
// 00
// 01
// 11
// 10
#include <bits/stdc++.h>

using namespace std;
unordered_set < string > st;
void backtrack(string & currString) {


    if (st.count(currString)) {
        return;
    }

    st.insert(currString);

    for (int i = 0; i < currString.size(); i++) {
        // option one set one bit to zero
        if (currString[i] == '1') {
            currString[i] = '0';

            backtrack(currString);
            currString[i] = '1';
        }
        // set one bit to 1
        if (currString[i] == '0') {
            currString[i] = '1';

            backtrack(currString);

            currString[i] = '0';
        }
    }
    cout << currString << endl;


}

void printGreyCode(int n) {
    string s = string(n, '0');
    backtrack(s);
}

int main() {
    int n;
    cin >> n;
    printGreyCode(n);
    return 0;

}