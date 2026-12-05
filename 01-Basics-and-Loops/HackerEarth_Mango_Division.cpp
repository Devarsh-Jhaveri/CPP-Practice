// Problem: HackerEarth - Even Weight Split (Motu and Patlu Mango)
// Time: O(1) | Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int W;
    cin >> W;
    if (W % 2 == 0 && W >= 4) {
        cout << "YES" << '\n';
    } else {
        cout << "NO" << '\n';
    }
    return 0;
}
