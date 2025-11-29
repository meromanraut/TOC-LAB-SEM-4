#include <stdio.h>

int main() {
    char s[100];
    int i, state = 0;

    printf("Enter a binary string: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (state == 0) {
            if (c == '0') state = 1;
            else state = 3;
        } else if (state == 1) {
            if (c == '1') state = 2;
            else state = 3;
        } else if (state == 2) {
            if (c == '0' || c == '1') state = 2;
        } else if (state == 3) {
            if (c == '0' || c == '1') state = 3;
        }
    }

    if (state == 2)
        printf("Accepted (starts with 01)\n");
    else
        printf("Rejected (does not start with 01)\n");

    return 0;
}
