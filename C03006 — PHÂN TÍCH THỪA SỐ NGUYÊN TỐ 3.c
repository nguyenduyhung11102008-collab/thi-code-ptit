include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    for (int test = 1; test <= t; test++) {
        int n;
        scanf("%d", &n);
        printf("Test %d: ", test);
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                int dem = 0;
                while (n % i == 0) {
                    dem++;
                    n /= i;
                }
                printf("%d(%d) ", i, dem);
            }
        }
        if (n > 1) {
            printf("%d(1)", n);
        }
        printf("\n");
    }
    return 0;
}
