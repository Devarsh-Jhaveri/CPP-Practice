// Problem: https://www.codechef.com/problems/FLOW007
// Time: O(T * log10(N)) | Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int rev = 0;
        while (n > 0) {
            rev = rev * 10 + (n % 10);
            n /= 10;
        }
        cout << rev << '\n';
    }
    return 0;
}
