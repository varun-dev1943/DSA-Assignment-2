#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int val;
    struct Node *left, *right;
} Node;

static Node pool[10000];
static int used;
static Node *cache[9][9][1430];
static int counts[9][9];
static Node *empty[1] = {NULL};

Node **generate(int lo, int hi, int *count) {
    if (lo > hi) {
        *count = 1;
        return empty;
    }
    Node **out = cache[lo][hi];
    int size = counts[lo][hi];
    if (!size) {
        for (int root = lo; root <= hi; root++) {
            int nl, nr;
            Node **left = generate(lo, root - 1, &nl);
            Node **right = generate(root + 1, hi, &nr);
            for (int i = 0; i < nl; i++)
                for (int j = 0; j < nr; j++) {
                    Node *p = &pool[used++];
                    *p = (Node){root, left[i], right[j]};
                    out[size++] = p;
                }
        }
        counts[lo][hi] = size;
    }
    *count = size;
    return out;
}

void printTree(Node *root) {
    if (!root) { printf("[]"); return; }
    Node *queue[17];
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

int main(void) {
    int n, count;
    scanf("%d", &n);
    Node **trees = generate(1, n, &count);
    printf("[");
    for (int i = 0; i < count; i++) {
        if (i) printf(",");
        printTree(trees[i]);
    }
    puts("]");
    return 0;
}
