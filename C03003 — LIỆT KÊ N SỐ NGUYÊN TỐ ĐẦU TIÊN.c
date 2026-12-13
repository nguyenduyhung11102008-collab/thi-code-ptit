#include<stdio.h>
#include<math.h>
#define MAX 1300005
int prime[MAX];
void sieve() {
    for (int i = 0; i < MAX; i++) {
        prime[i] = 1;
    }
    prime[0] = 0;
    prime[1] = 0;

    int limit = sqrt(MAX);
    for (int i = 2; i <= limit; i++) {
        if (prime[i] == 1) {
            for (int j = i * i; j < MAX; j += i) {
                prime[j] = 0;
            }
        }
    }
}
int main() {
    sieve();

    int n;
    if (scanf("%d", &n) == 1) {
        int count = 0;
        for (int i = 2; count < n; i++) {
            if (prime[i] == 1) {
                printf("%d\n", i);
                count++;
            }
        }
    }
    return 0;
}
