#include <iostream>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    long long sum1 = 0, sum2 = 0;
    for (char c : s1) {
        sum1 += c - '0';
    }
    for (char c : s2) {
        sum2 += c - '0';
    }

    cout << sum1 * sum2;
}