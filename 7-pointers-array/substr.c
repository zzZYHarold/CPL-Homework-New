#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char* str = malloc(100005 * sizeof(char));
    char* pat = malloc(100005 * sizeof(char));
    scanf("%s %s", str, pat);

    int first = 0;
    int slen = strlen(str), plen = strlen(pat);

    for (int i = 0; i < slen; ++i) {
        bool find = true;

        if (*pat == *(str+i)) {
            for (int j = 1; j < plen; ++j) {
                if (!(*(pat+j) == *(str+i+j))) {
                    find = false;
                    break;
                }
            }

            if (find)
                printf("%d ", i);
        }
    }
}
