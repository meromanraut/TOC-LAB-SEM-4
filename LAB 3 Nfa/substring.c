#include <stdio.h>
#include <string.h>

char input2[100];
int len2;
int ok;

// q2: already seen substring "01"
void nfa_q2(int i) {
    if (i == len2) {
        ok = 1;         // accepted
        return;
    }
    // once in q2, any symbols keep us in q2
    nfa_q2(i + 1);
}

// q1: just saw a '0' that might start "01"
void nfa_q1(int i) {
    if (i >= len2 || ok) return;

    if (input2[i] == '1') {
        nfa_q2(i + 1);
    } else if (input2[i] == '0') {
        // another 0 could also be start of "01"
        nfa_q1(i + 1);
    }
}

// q0: start, normal scanning
void nfa_q0(int i) {
    if (i >= len2 || ok) return;

    if (input2[i] == '0') {
        // stay in q0
        nfa_q0(i + 1);
        // or guess this 0 starts "01"
        nfa_q1(i + 1);
    } else if (input2[i] == '1') {
        nfa_q0(i + 1);
    }
}

int main() {
    printf("Enter a binary string: ");
    scanf("%s", input2);

    len2 = strlen(input2);
    ok = 0;

    nfa_q0(0);

    if (ok)
        printf("Accepted: string has 01 as a substring\n");
    else
        printf("Rejected: string does not contain 01\n");

    return 0;
}
