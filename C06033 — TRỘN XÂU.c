#include <stdio.h>
#include <string.h>
int main() {
    int n;
    char s1[205], s2[205], target[410], s12[410];
    while (scanf("%d", &n) == 1 && n != 0) {
        scanf("%s %s %s", s1, s2, target);
        int steps = 0;
        int found = 0;
        while (steps <= 2 * n) {
            steps++;
            for (int i = 0; i < n; i++) {
                s12[2 * i] = s2[i];
                s12[2 * i + 1] = s1[i];
            }
            s12[2 * n] = '\0';

            if (strcmp(s12, target) == 0) {
                found = 1;
                break;
            }
            strncpy(s1, s12, n);
            s1[n] = '\0';
            strncpy(s2, s12 + n, n);
            s2[n] = '\0';
        }
        if (found) {
            printf("%d\n", steps);
        } else {
            printf("-1\n");
        }
    }
    return 0;
}
