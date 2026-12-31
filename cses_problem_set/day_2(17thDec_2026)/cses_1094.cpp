// You are given an array of n integers. You want to modify the array so that it is increasing, i.e., every element is at least as large as the previous element.
// On each move, you may increase the value of any element by one. What is the minimum number of moves required?
// Input
// The first input line contains an integer n: the size of the array.
// Then, the second line contains n integers x_1,x_2,\ldots,x_n: the contents of the array.
// Output
// Print the minimum number of moves.
// Constraints
//
// 1 \le n \le 2 \cdot 10^5
// 1 \le x_i \le 10^9
//
// Example
// Input:
// 5
// 3 2 5 1 7
//
// Output:
// 5

#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main () {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    vector<int>vec;
    for (int i=0;i<n;i++) {
        int num;
        cin>>num;
        vec.push_back(num);

    }
    ll ans=0;
    int start=vec[0];
    for (int i=1;i<n;i++) {
        if(vec[i]<vec[i-1]){
            ans+=(-vec[i]+vec[i-1]);
            vec[i]=vec[i-1];
        }
    }
    cout<<ans;
    return 0;

}