// Problem: https://www.codechef.com/problems/FLOW006
// Time: O(T * log10(N)) | Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        cout << sum << '\n';
    }
    return 0;
}
