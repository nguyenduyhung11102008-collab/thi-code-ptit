#include <stdio.h>
#include <string.h>
#include <stdlib.h>


int cmp(const void *a, const void *b) {
    const char *s1 = (const char *)a;
    const char *s2 = (const char *)b;

    char ab[25], ba[25];
    strcpy(ab, s1);
    strcat(ab, s2);

    strcpy(ba, s2);
    strcat(ba, s1);

    return strcmp(ab, ba);
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int m;
        scanf("%d", &m);

        char words[15][15];
        for (int i = 0; i < m; i++) {
            scanf("%14s", words[i]);
        }

 
        qsort(words, m, sizeof(words[0]), cmp);

        for (int i = 0; i < m; i++) {
            printf("%s", words[i]);
        }
        printf("\n");
    }

    return 0;
}
