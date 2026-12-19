#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    unsigned long long dp[20] = {1};
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        for (int left = 0; left < i; left++)
            dp[i] += dp[left] * dp[i - 1 - left];
    printf("%llu\n", dp[n]);
    return 0;
}
