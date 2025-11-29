#include <stdio.h>
#include <string.h>
#include <ctype.h>

const char *keywords[] = {
    "auto","break","case","char","const","continue","default","do",
    "double","else","enum","extern","float","for","goto","if",
    "int","long","register","return","short","signed","sizeof","static",
    "struct","switch","typedef","union","unsigned","void","volatile","while"
};

int isKeyword(const char *s) {
    int i;
    int n = sizeof(keywords) / sizeof(keywords[0]);
    for (i = 0; i < n; i++) {
        if (strcmp(s, keywords[i]) == 0) {
            return 1;
        }
    }
    return 0;
}

int isValidIdentifier(const char *s) {
    int i;

    if (s[0] == '\0') return 0;

    if (!(isalpha((unsigned char)s[0]) || s[0] == '_'))
        return 0;

    for (i = 1; s[i] != '\0'; i++) {
        if (!(isalnum((unsigned char)s[i]) || s[i] == '_'))
            return 0;
    }

    if (isKeyword(s)) return 0;

    return 1;
}

int main() {
    char str[100];

    printf("Enter a word: ");
    scanf("%s", str);

    if (isKeyword(str)) {
        printf("\"%s\" is a KEYWORD.\n", str);
    } else if (isValidIdentifier(str)) {
        printf("\"%s\" is a VALID IDENTIFIER.\n", str);
    } else {
        printf("\"%s\" is NOT a valid identifier.\n", str);
    }

    return 0;
}
