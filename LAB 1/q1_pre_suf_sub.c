#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int n, i, j, len;

    printf("Enter a string: ");
    scanf("%s", s);  // reads a single word string

    n = strlen(s);

    // Prefixes
    printf("\nPrefixes:\n");
    for (i = 1; i <= n; i++) {
        for (j = 0; j < i; j++) {
            printf("%c", s[j]);
        }
        printf("\n");
    }

    // Suffixes
    printf("\nSuffixes:\n");
    for (i = 0; i < n; i++) {
        for (j = i; j < n; j++) {
            printf("%c", s[j]);
        }
        printf("\n");
    }

    // Substrings
    printf("\nSubstrings:\n");
    for (i = 0; i < n; i++) {
        for (len = 1; len <= n - i; len++) {
            for (j = i; j < i + len; j++) {
                printf("%c", s[j]);
            }
            printf("\n");
        }
    }

    return 0;
}
