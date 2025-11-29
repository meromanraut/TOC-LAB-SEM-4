#include <stdio.h>

int main() {
    char s[100];
    int i, state = 0;

    printf("Enter a binary string: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (state == 0) {
            if (c == '0') state = 0;
            else if (c == '1') state = 1;
        } else if (state == 1) {
            if (c == '0') state = 1;
            else if (c == '1') state = 0;
        }
    }

    if (state == 0)
        printf("Accepted (even number of 1s)\n");
    else
        printf("Rejected (odd number of 1s)\n");

    return 0;
}
