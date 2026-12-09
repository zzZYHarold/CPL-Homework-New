#include <stdio.h>
#include <string.h>

int front, rear;
int q[10005];

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        char op[5] = {0};
        scanf("%s", op);

        if (strcmp("In", op) == 0) {
            int input = 0;
            scanf("%d", &input);

            q[rear++] = input;
        }
        else if (strcmp("Out", op) == 0) {
            printf("%d\n", q[front++]);
        }
        else {
            int len = rear-front;
            if (len == 0) {
                printf("0 []\n");
                continue;
            }
            printf("%d [", len);

            for (int i = front; i < rear-1; ++i)
                printf("%d,", q[i]);
            printf("%d]\n", q[rear-1]);
        }
    }
}