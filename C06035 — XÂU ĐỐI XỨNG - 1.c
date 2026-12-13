#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    char s[25];
    while (t--) {
        scanf("%s", s);
        int n = strlen(s);
        int diff = 0;
        for (int i = 0; i < n / 2; i++) {
            if (s[i] != s[n - 1 - i]) {
                diff++;
            }
        }
        if (diff == 1 || (diff == 0 && n % 2 == 1)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
