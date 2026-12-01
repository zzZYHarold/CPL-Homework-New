#include <stdio.h>

int total = 1;

typedef struct Node {
    int id;
    int size;
} Node;

Node nodes[300005];

int getTarget(int m) {
    int tM = 0;
    for (int i = m-1; i > 0; i /= 2)
        tM++;

    return tM;
}

int findPos(int tM) {
    for (int i = 0; i < total; ++i) {
        if (nodes[i].id == 0 && nodes[i].size >= tM)
            return i;
    }

    return -1;
}

void split(int pos) {
    for (int i = total; i > pos+1; --i)
        nodes[i] = nodes[i-1];

    nodes[pos].size--;
    nodes[pos+1] = nodes[pos];

    total++;
}

void insert(int id, int m) {
    int targetM = getTarget(m);
    int pos = findPos(targetM);

    while (nodes[pos].size > targetM)
        split(pos);
    nodes[pos].id = id;
}

void query() {
    printf("%d\n", total);

    for (int i = 0; i < total; ++i) {
        printf("%d", nodes[i].id);
        if (i != total-1)
            printf(" ");
    }
    printf("\n");
}

int main() {
    int n, q;
    scanf("%d %d", &n, &q);

    nodes[0] = (Node){0, n};

    while (q--) {
        char c;
        scanf(" %c", &c);

        if (c == 'Q') {
            query();
        }
        else if (c == 'A') {
            int id, m;
            scanf("%d %d", &id, &m);

            insert(id, m);
        }
    }
}