#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int val;
    struct Node *next;
} Node;

Node *readList(void) {
    int n;
    scanf("%d", &n);
    Node dummy = {0, NULL}, *tail = &dummy;
    for (int i = 0; i < n; i++) {
        Node *p = malloc(sizeof *p);
        if (!p) exit(1);
        scanf("%d", &p->val);
        p->next = NULL;
        tail->next = p;
        tail = p;
    }
    return dummy.next;
}

void printAndFree(Node *p) {
    printf("[");
    while (p) {
        printf("%d", p->val);
        Node *next = p->next;
        free(p);
        p = next;
        if (p) printf(",");
    }
    puts("]");
}

int main(void) {
    Node *head = readList(), *p = head;
    while (p && p->next) {
        if (p->val == p->next->val) {
            Node *dup = p->next;
            p->next = dup->next;
            free(dup);
        } else p = p->next;
    }
    printAndFree(head);
    return 0;
}
