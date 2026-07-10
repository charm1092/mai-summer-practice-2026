#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long ans = 0;
    int l = 0;

    for (int r = 0; r < n; r++) {
        while (a[r] - a[l] > k) {
            l++;
        }

        long long cnt = r - l;
        ans += cnt * (cnt - 1) / 2;
    }

    cout << ans << '\n';

    return 0;
}