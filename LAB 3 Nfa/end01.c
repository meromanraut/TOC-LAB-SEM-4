#include <stdio.h>
#include <string.h>

char input[100];
int len;
int accepted;

// q2: last two symbols are 01
void q2(int i) {
    if (i == len) {
        accepted = 1;   // reached end in final state
    }
}

// q1: we have just seen a 0 that might start final 01
void q1(int i) {
    if (i >= len || accepted) return;

    if (input[i] == '1') {
        q2(i + 1);
    }
}

// q0: main state, can either stay or nondeterministically move to q1
void q0(int i) {
    if (i >= len || accepted) return;

    if (input[i] == '0') {
        // stay in q0 (normal path)
        q0(i + 1);
        // non-deterministically treat this 0 as start of final "01"
        q1(i + 1);
    } else if (input[i] == '1') {
        q0(i + 1);
    }
}

int main() {
    printf("Enter a binary string: ");
    scanf("%s", input);

    len = strlen(input);
    accepted = 0;

    q0(0);

    if (accepted)
        printf("Accepted: string ends with 01\n");
    else
        printf("Rejected: string does not end with 01\n");

    return 0;
}
