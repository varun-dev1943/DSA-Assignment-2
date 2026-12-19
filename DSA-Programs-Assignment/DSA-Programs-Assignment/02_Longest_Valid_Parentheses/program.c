#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char s[30002];
    int stack[30001], top = 0, best = 0;
    stack[0] = -1;
    if (!fgets(s, sizeof s, stdin)) { puts("0"); return 0; }
    for (int i = 0; s[i] == '(' || s[i] == ')'; i++) {
        if (s[i] == '(') stack[++top] = i;
        else {
            top--;
            if (top < 0) stack[++top] = i;
            else if (i - stack[top] > best) best = i - stack[top];
        }
    }
    printf("%d\n", best);
    return 0;
}
