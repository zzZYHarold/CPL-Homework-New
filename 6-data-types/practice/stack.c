#include <stdio.h>
#include <string.h>

char s[10005] = {0};
int top;

void print() {
    if (top == 0)
        printf("Empty\n");
    else {
        for (int i = top-1; i >= 0; --i)
            printf("| %c |\n", s[i]);
        printf("|===|\n");
    }
}

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        char op[10] = {0};
        scanf("%s", op);

        if (strcmp("push", op) == 0) {
            char c;
            scanf(" %c", &c);

            s[top++] = c;
        }
        else if (strcmp("pop", op) == 0) {
            if (top == 0)
                printf("Empty\n");
            else
                top--;
        }
        else if (strcmp("top", op) == 0) {
            if (top == 0)
                printf("Empty\n");
            else
                printf("%c\n", s[top-1]);
        }
        else {
            print();
        }
    }
}