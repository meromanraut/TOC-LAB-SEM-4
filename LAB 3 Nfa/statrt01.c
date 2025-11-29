#include <stdio.h>

int main() {
    char s[100];
    int i = 0, state = 0;   // 0=q0, 1=q1, 2=q2, 3=qd

    printf("Enter a binary string: ");
    scanf("%s", s);

    while (s[i] != '\0') {
        char c = s[i];

        switch (state) {
            case 0: // q0
                if (c == '0') state = 1;
                else state = 3;
                break;

            case 1: // q1
                if (c == '1') state = 2;
                else state = 3;
                break;

            case 2: // q2
                if (c == '0' || c == '1') state = 2;
                break;

            case 3: // qd
                // stay in dead state
                break;
        }
        i++;
    }

    if (state == 2)
        printf("Accepted: string starts with 01\n");
    else
        printf("Rejected: string does not start with 01\n");

    return 0;
}
