#include <stdio.h>
#include <string.h>

int main() {
    char str[200];

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin); // read full line

    // Remove newline if present
    str[strcspn(str, "\n")] = '\0';

    // Check single-line comment
    if (str[0] == '/' && str[1] == '/') {
        printf("It is a SINGLE-LINE comment.\n");
    }
    // Check multi-line comment
    else if (str[0] == '/' && str[1] == '*' &&
             str[strlen(str) - 2] == '*' && str[strlen(str) - 1] == '/') {
        printf("It is a MULTI-LINE comment.\n");
    }
    // Not a comment
    else {
        printf("It is NOT a comment.\n");
    }

    return 0;
}
