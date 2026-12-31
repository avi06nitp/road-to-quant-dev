// There are n apples with known weights. Your task is to divide the apples into two groups so that the difference between the weights of the groups is minimal.
// Input
// The first input line has an integer n: the number of apples.
// The next line has n integers p_1,p_2,\dots,p_n: the weight of each apple.
// Output
// Print one integer: the minimum difference between the weights of the groups.
// Constraints
//
// 1 \le n \le 20
// 1 \le p_i \le 10^9
//
// Example
// Input:
// 5
// 3 2 7 4 1
//
// Output:
// 1
//
// Explanation: Group 1 has weights 2, 3 and 4 (total weight 9), and group 2 has weights 1 and 7 (total weight 8).

#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
ll recurse(int currIdx, ll sum, vector < int > a, ll currSum) {
    int N = a.size();
    if (currIdx == N) {
        return currSum;
    }
    //choose
    ll choose = currSum;

    if (currSum + a[currIdx] <= sum) {
        choose = recurse(currIdx + 1, sum, a, currSum + a[currIdx]);
    }
    //not_choose
    ll not_choose = recurse(currIdx + 1, sum, a, currSum);

    return max(not_choose, choose);


}

int solve(vector < int > a) {
    ll sum = 0;
    for (int i = 0; i < a.size(); i++) sum += a[i];
    int ans = recurse(0, sum / 2, a, 0);
    return abs(2 * ans - sum);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector < int > a(N);
    for (int i = 0; i < N; i++) cin >> a[i];
    cout << solve(a) << endl;
}