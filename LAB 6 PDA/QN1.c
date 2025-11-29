#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    char stack[100];
    int top = -1;
    int state = 0; // 0 = q0, 1 = q1, 2 = qf

    printf("Enter a binary string (0^n1^n): ");
    scanf("%s", input);

    // push bottom marker Z
    stack[++top] = 'Z';

    for (int i = 0; input[i] != '\0'; i++) {
        char c = input[i];

        if (state == 0) { // q0
            if (c == '0') {
                // push X for each 0
                stack[++top] = 'X';
            } else if (c == '1') {
                // first 1: must start popping X and go to q1
                if (top >= 0 && stack[top] == 'X') {
                    top--;       // pop X
                    state = 1;   // move to q1
                } else {
                    state = -1;  // invalid
                    break;
                }
            } else {
                state = -1;
                break;
            }
        } else if (state == 1) { // q1
            if (c == '1') {
                if (top >= 0 && stack[top] == 'X') {
                    top--; // pop X
                } else {
                    state = -1; // more 1s than 0s
                    break;
                }
            } else {
                // seeing 0 after starting 1's => invalid for 0^n1^n
                state = -1;
                break;
            }
        } else {
            // already invalid
            break;
        }
    }

    // After reading all input: simulate ε-move to qf if stack has only Z
    if (state == 1 && top == 0 && stack[top] == 'Z') {
        state = 2; // qf
    }

    if (state == 2) {
        printf("Accepted by FINAL STATE (string is in 0^n1^n).\n");
    } else {
        printf("Rejected (not of the form 0^n1^n).\n");
    }

    return 0;
}
