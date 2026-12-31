// You have two coin piles containing a and b coins. On each move, you can either remove one coin from the left pile and two coins from the right pile, or two coins from the left pile and one coin from the right pile.
// Your task is to efficiently find out if you can empty both the piles.
// Input
// The first input line has an integer t: the number of tests.
// After this, there are t lines, each of which has two integers a and b: the numbers of coins in the piles.
// Output
// For each test, print "YES" if you can empty the piles and "NO" otherwise.
// Constraints
//
// 1 \le t \le 10^5
// 0 \le a, b \le 10^9
//
// Example
// Input:
// 3
// 2 1
// 2 2
// 3 3
//
// Output:
// YES
// NO
// YES
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main () {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    while (n--) {
        int a, b;
        cin >> a >> b;

        //lets say we did ops1 x times and ops2 y times;
        // after that both should be empty: a-2*x-y=0 && b-2*y-x=0; a=2x+y && b=2y+x;
        // 2a=4x+2y ... eq1 && b=2y+x ...eq2;
        //eq1-eq2=>2a-b=3x;
        //x=(2a-b)/3;
        //3b=6y+(2a-b)
        //y=(4b-2a)/6

        if ((2*a-b)%3==0 && 2*a-b>=0 &&(2*b-a)%3==0 && 2*b-a>=0) {
            cout << "YES"<<'\n';
        }
        else {
            cout << "NO"<<'\n';
        }
    }

    return 0;

}