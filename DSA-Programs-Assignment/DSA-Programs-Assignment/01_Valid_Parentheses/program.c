#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char s[10002], stack[10001];
    int top = 0;
    if (!fgets(s, sizeof s, stdin)) return 0;
    for (int i = 0; s[i] && s[i] != '\n' && s[i] != '\r'; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') stack[top++] = c;
        else {
            char expected = c == ')' ? '(' : c == ']' ? '[' : '{';
            if (top == 0 || stack[--top] != expected) {
                puts("false");
                return 0;
            }
        }
    }
    puts(top == 0 ? "true" : "false");
    return 0;
}
