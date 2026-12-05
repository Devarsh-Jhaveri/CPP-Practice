// Problem: https://www.hackerearth.com/practice/basic-programming/input-output/basics-of-input-output/practice-problems/algorithm/find-product/
// Time: O(N) | Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    const int MOD = 1000000007;
    long long ans = 1;
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        ans = (ans * x) % MOD;
    }
    cout << ans << '\n';
    return 0;
}
