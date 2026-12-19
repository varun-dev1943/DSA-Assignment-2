#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int val;
    struct Node *left, *right;
} Node;

Node *newNode(int x) {
    Node *p = malloc(sizeof *p);
    if (!p) exit(1);
    p->val = x;
    p->left = p->right = NULL;
    return p;
}

// Read compact level order: token count, then values or null.
Node *readTree(void) {
    int n;
    char token[32];
    scanf("%d", &n);
    if (n == 0) return NULL;
    scanf("%31s", token);
    if (!strcmp(token, "null")) return NULL;
    Node *root = newNode(atoi(token)), *queue[4001];
    int front = 0, rear = 0, used = 1;
    queue[rear++] = root;
    while (front < rear && used < n) {
        Node *p = queue[front++];
        for (int side = 0; side < 2 && used < n; side++) {
            scanf("%31s", token);
            used++;
            if (strcmp(token, "null")) {
                Node *child = newNode(atoi(token));
                if (side == 0) p->left = child;
                else p->right = child;
                queue[rear++] = child;
            }
        }
    }
    return root;
}

void freeTree(Node *p) {
    if (!p) return;
    freeTree(p->left);
    freeTree(p->right);
    free(p);
}

void printTree(Node *root) {
    if (!root) { printf("[]"); return; }
    Node *queue[4001];
    int front = 0, rear = 0, last = 0;
    queue[rear++] = root;
    while (front < rear) {
        Node *p = queue[front++];
        if (p) {
            last = front;
            queue[rear++] = p->left;
            queue[rear++] = p->right;
        }
    }
    printf("[");
    for (int i = 0; i < last; i++) {
        if (i) printf(",");
        if (queue[i]) printf("%d", queue[i]->val);
        else printf("null");
    }
    printf("]");
}

Node *prev = NULL, *first = NULL, *second = NULL;

void recover(Node *p) {
    if (!p) return;
    recover(p->left);
    if (prev && prev->val > p->val) {
        if (!first) first = prev;
        second = p;
    }
    prev = p;
    recover(p->right);
}

int main(void) {
    Node *root = readTree();
    recover(root);
    if (first && second) {
        int t = first->val;
        first->val = second->val;
        second->val = t;
    }
    printTree(root);
    puts("");
    freeTree(root);
    return 0;
}
