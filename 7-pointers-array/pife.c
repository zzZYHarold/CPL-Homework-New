#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    // char input[1005] = {0};
    char* input = malloc(1005 * sizeof(char));

    scanf("%d %s", &n, input);
    int len = strlen(input);

    // char map[1010];
    char* map = malloc(1010 * sizeof(char));
    memset(map, '.', 1010);
    strncpy(map+3, input, len);

    while(n--) {
        // char newmap[1010];
        char* newmap = malloc(1010 * sizeof(char));
        memset(newmap, '.', 1010);
        memcpy(newmap, map, 1010);

        for (int i = 3; i < len + 3; ++i) {
            char c = *(map+i);

            int Acount = 0, Bcount = 0;
            for (int k = i - 3; k <= i + 3; ++k) {
                if (k == i)
                    continue;

                if (*(map+k) == 'A')
                    Acount++;
                else if (*(map+k) == 'B')
                    Bcount++;
            }

            if (c == '.') {
                if (Acount >= 2 && Acount <= 4 && Bcount == 0)
                    *(newmap+i) = 'A';
                else if (Bcount >= 2 && Bcount <= 4 && Acount == 0)
                    *(newmap+i) = 'B';
            }

            else if (c == 'A') {
                if (Bcount > 0 || Acount >= 5 || Acount <= 1)
                    *(newmap+i) = '.';
            }

            else {
                if (Acount > 0 || Bcount >= 5 || Bcount <= 1)
                    *(newmap+i) = '.';
            }
        }

        memcpy(map, newmap, 1010);
    }

    *(map+len+3) = '\0';
    printf("%s", map+3);
}