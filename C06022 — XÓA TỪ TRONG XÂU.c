#include <stdio.h>
#include <string.h>
#include <ctype.h>
int equalsIgnoreCase(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        if (tolower((unsigned char)*s1) != tolower((unsigned char)*s2)) {
            return 0;
        }
        s1++;
        s2++;
    }
    return (*s1 == '\0' && *s2 == '\0');
}
void trimNewline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}
void solve(int testCae) {
    char s1[250], s2[50];

    fgets(s1, sizeof(s1), stdin);
    trimNewline(s1);

    fgets(s2, sizeof(s2), stdin);
    trimNewline(s2);

    printf("Test %d:", testCase);

    char *token = strtok(s1, " ");
    while (token != NULL) {
        if (!equalsIgnoreCase(token, s2)) {
            printf(" %s", token);
        }
        token = strtok(NULL, " ");
    }
    printf("\n");
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        getchar(); 
        for (int i = 1; i <= t; i++) {
            solve(i);
        }
    }
    return 0;
}
