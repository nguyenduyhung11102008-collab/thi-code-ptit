#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char s[100];
    if (fgets(s, sizeof(s), stdin) == NULL) return 0;
    s[strcspn(s, "\n")] = '\0';
    
    char words[20][50];
    int n = 0;
    char *token = strtok(s, " ");
    while (token != NULL) {
        for (int i = 0; token[i] != '\0'; i++) {
            words[n][i] = tolower(token[i]);
            words[n][i + 1] = '\0';
        }
        n++;
        token = strtok(NULL, " ");
    }
    for (int i = 0; i < n - 1; i++) {
        printf("%c", words[i][0]);
    }
    printf("%s", words[n - 1]);
    printf("@ptit.edu.vn\n");
    return 0;
}
