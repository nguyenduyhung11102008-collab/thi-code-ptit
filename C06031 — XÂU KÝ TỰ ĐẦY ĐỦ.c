#include <stdio.h>
#include <string.h>

int main() {
    char s[55];
    if (scanf("%54s", s) != 1) return 0;
    int n = strlen(s);
    int dp[55];
    int maxLIS = 0;
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
        for (int j = 0; j < i; j++) {
            if (s[j] < s[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
            }
        }
        if (dp[i] > maxLIS) {
            maxLIS = dp[i];
        }
    }
    printf("%d\n", 26 - maxLIS);
    return 0;
}
