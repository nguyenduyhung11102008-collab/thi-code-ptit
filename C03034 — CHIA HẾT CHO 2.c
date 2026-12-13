#include <stdio.h>
#include <math.h>

void solve() {
    long long n;
    scanf("%lld", &n);
    if (n % 2 != 0) {
        printf("0\n");
        return;
    }
    int count = 0;
    long long limit = sqrt(n);
    for (long long i = 1; i <= limit; i++) {
        if (n % i == 0) {
            if (i % 2 == 0) {
                count++;
            }
            long long j = n / i;
            if (j != i && j % 2 == 0) {
                count++;
            }
        }
    }
    printf("%d\n", count);
}
int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
