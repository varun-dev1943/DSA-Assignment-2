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
    Node *head = readList();
    long long k;
    scanf("%lld", &k);
    if (head) {
        int n = 1;
        Node *tail = head;
        while (tail->next) { tail = tail->next; n++; }
        k %= n;
        if (k) {
            tail->next = head;
            Node *newTail = head;
            for (int i = 1; i < n - k; i++) newTail = newTail->next;
            head = newTail->next;
            newTail->next = NULL;
        }
    }
    printAndFree(head);
    return 0;
}
