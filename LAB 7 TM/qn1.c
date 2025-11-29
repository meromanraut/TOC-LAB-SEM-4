#include <stdio.h>
#include <string.h>

#define MAX 200

char tape[MAX];
int head = 0;
char state[10] = "q0";

void move(char direction) {
    if (direction == 'R') head++;
    else if (direction == 'L') head--;
}

int main() {
    printf("Enter a string (0^n1^n): ");
    scanf("%s", tape);

    int len = strlen(tape);
    tape[len] = '_';       // blank symbol
    tape[len+1] = '\0';

    while (1) {

        // q0 state
        if (strcmp(state, "q0") == 0) {
            if (tape[head] == '0') { tape[head] = 'X'; strcpy(state,"q1"); move('R'); }
            else if (tape[head] == 'X') { move('R'); }
            else if (tape[head] == 'Y') { move('R'); }
            else if (tape[head] == '_') { strcpy(state,"q_accept"); break; }
            else { strcpy(state,"q_reject"); break; }
        }

        // q1
        else if (strcmp(state,"q1") == 0) {
            if (tape[head] == '0') { move('R'); }
            else if (tape[head] == 'X') { move('R'); }
            else if (tape[head] == 'Y') { move('R'); }
            else if (tape[head] == '1') { tape[head] = 'Y'; strcpy(state,"q2"); move('L'); }
            else { strcpy(state,"q_reject"); break; }
        }

        // q2
        else if (strcmp(state,"q2") == 0) {
            if (tape[head] == '0') { move('L'); }
            else if (tape[head] == 'X') { move('L'); }
            else if (tape[head] == 'Y') { move('L'); }
            else if (tape[head] == '_') { move('R'); strcpy(state,"q0"); }
            else { strcpy(state,"q_reject"); break; }
        }

        else { strcpy(state,"q_reject"); break; }
    }

    if (strcmp(state,"q_accept") == 0)
        printf("Accepted: string is of the form 0^n1^n\n");
    else
        printf("Rejected: string is NOT of the form 0^n1^n\n");

    return 0;
}
