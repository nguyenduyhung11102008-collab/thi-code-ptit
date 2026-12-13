#include <stdio.h>
#include <string.h>
char s[100005];
int main() {
    if (fgets(s, sizeof(s), stdin) != NULL) {
        size_t len = strlen(s); 
        while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
            len--;
        }
        printf("%zu\n", len - 1);
    }
    return 0;
}
