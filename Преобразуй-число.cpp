#include <vector>
#include <cstdio>
#include <algorithm>
using namespace std;

int main() {
    int n;
    scanf("%d", &n);

    vector<int> dp(n + 1, 0);

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + i;
        if (i % 2 == 0) dp[i] = min(dp[i], dp[i / 2] + i);
        if (i % 3 == 0) dp[i] = min(dp[i], dp[i / 3] + i);
    }

    printf("%d\n", dp[n]);
    return 0;
}
