#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int main() {
    char* input = malloc(4100 * sizeof(char));

    char* p = input;
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        *p = (char)ch;
        p++;
    }
    *p = '\0';

    int len = strlen(input);
    bool cap = true;
    for (int i = 0; i < len; ++i) {
        if (*(input+i) == ' ') {
            printf(" ");
            cap = true;
            continue;
        }

        if (cap) {
            printf("%c", toupper(*(input+i)));
            cap = false;
        }
        else
            printf("%c", tolower(*(input+i)));
    }
}