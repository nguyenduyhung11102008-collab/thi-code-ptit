#include <stdio.h>
#include <math.h>
#define MAX 1000005
int prime[MAX];
void sieve() {
    for (int i = 0; i < MAX; i++) {
        prime[i] = 1;
    }
    prime[0] = 0;
    prime[1] = 0;
    for (int i = 2; i <= sqrt(MAX); i++) {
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
        for (int i = 2; i < n; i++) {
            if (prime[i] == 1) {
                printf("%d\n", i);
            }
        }
    }
    return 0;
}
