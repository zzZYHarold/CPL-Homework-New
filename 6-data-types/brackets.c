#include <stdio.h>
#include <string.h>
#include <stdbool.h>

char input[100005];
char st[50005];

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        scanf("%s", input);
        int len = strlen(input);

        int top = 0;
        bool fail = false;
        for (int i = 0; i < len; ++i) {
            char c = input[i];
            switch(c) {
                case '[':
                case '(':
                case '{':
                    st[top++] = c;
                    break;

                case ']':
                    if (top == 0 || st[--top] != '[')
                        fail = true;
                    break;

                case ')':
                    if (top == 0 || st[--top] != '(')
                        fail = true;
                    break;

                case '}':
                    if (top == 0 || st[--top] != '{')
                        fail = true;
                    break;
            }

            if (fail)
                break;
        }

        if (fail || top != 0)
            printf("False\n");
        else
            printf("True\n");
    }
}