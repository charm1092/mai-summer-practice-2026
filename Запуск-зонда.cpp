#include <iostream>

using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long ans = 1;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        long long g = gcd(ans, x);
        ans = ans / g * x;
    }

    cout << ans << '\n';

    return 0;
}