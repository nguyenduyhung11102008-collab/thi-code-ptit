#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_WORDS 200
#define MAX_LEN 205


int compare(const void *a, const void *b) {
    return strcmp((char *)a, (char *)b);
}

void solve() {
    char s1[MAX_LEN * 2], s2[MAX_LEN * 2];
    

    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);


    s1[strcspn(s1, "\r\n")] = '\0';
    s2[strcspn(s2, "\r\n")] = '\0';

    char words2[MAX_WORDS][MAX_LEN];
    int count2 = 0;


    char *token = strtok(s2, " ");
    while (token != NULL) {
        strcpy(words2[count2++], token);
        token = strtok(NULL, " ");
    }

    char result[MAX_WORDS][MAX_LEN];
    int res_count = 0;


    token = strtok(s1, " ");
    while (token != NULL) {
       
        int in_s2 = 0;
        for (int i = 0; i < count2; i++) {
            if (strcmp(token, words2[i]) == 0) {
                in_s2 = 1;
                break;
            }
        }


        if (!in_s2) {
            int already_exists = 0;
            for (int i = 0; i < res_count; i++) {
                if (strcmp(token, result[i]) == 0) {
                    already_exists = 1;
                    break;
                }
            }
   
            if (!already_exists) {
                strcpy(result[res_count++], token);
            }
        }
        token = strtok(NULL, " ");
    }


    qsort(result, res_count, MAX_LEN, compare);


    for (int i = 0; i < res_count; i++) {
        printf("%s", result[i]);
        if (i < res_count - 1) printf(" ");
    }
    printf("\n");
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    
  
    char c;
    while ((c = getchar()) != '\n' && c != EOF);

    while (t--) {
        solve();
    }
    
    return 0;
}
