// Problem: https://www.hackerrank.com/challenges/c-tutorial-for-loop/problem
// Time: O(n2 - n1) | Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n1, n2;
    cin >> n1 >> n2;
    string words[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    for (int i = n1; i <= n2; i++) {
        if (i >= 1 && i <= 9) {
            cout << words[i];
        } else {
            cout << (i % 2 == 0 ? "even" : "odd");
        }
        cout << '\n';
    }
    return 0;
}
