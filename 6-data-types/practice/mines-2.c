#include <stdio.h>
#include <stdbool.h>

static const int vector[][3] = {
    {1, 0, 0}, {-1, 0, 0},
    {0, 1, 0}, {0, -1, 0},
    {0, 0, 1}, {0, 0, -1}
};

char map[605][605][605];

typedef struct Pos {
    int x, y, z;
} Pos;

Pos pos[40];
int posCount;

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= n; ++j)
            for (int k = 1; k <= n; ++k)
                scanf(" %c", &map[i][j][k]);

    int unknownCount = 0;
    bool noCheck = true, yesCheck = true; // ? 不是地雷/是地雷
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            for (int k = 1; k <= n; ++k) {
                char c = map[i][j][k];
                if (c == '*')
                    continue;

                int count = 0, unknown = 0;
                for (int t = 0; t < 6; ++t) {
                    int nx = i + vector[t][0];
                    int ny = j + vector[t][1];
                    int nz = k + vector[t][2];

                    char nc = map[nx][ny][nz];

                    if (nc == '*')
                        count++;
                    else if (nc == '?')
                        unknown = 1;
                }

                if (c == '?') {
                    unknownCount = count;
                    continue;
                }

                // c 为数字
                int num = c - '0';

                if (num != count)
                    noCheck = false;
                if (num != count + unknown) {
                    yesCheck = false;
                    pos[posCount++] = (Pos){i, j, k};
                }
            }
        }
    }

    if (noCheck) {
        printf("valid\n%d", unknownCount);
    }
    else if (yesCheck) {
        printf("valid\n*");
    }
    else {
        printf("invalid\n");

        for (int i = 0; i < posCount; ++i)
            printf("%d %d %d\n", pos[i].x, pos[i].y, pos[i].z);
    }
}