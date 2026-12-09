#include <stdio.h>
#include <string.h>

char matrix[100][100];

int max(int a, int b) {
    return a > b ? a : b;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int n = 2 * (b + c) + 1;
        int m = 2 * (a + b) + 1;

        memset(matrix, ' ', sizeof(matrix));

        for (int i = 0; i < n; ++i) {
            int L = max(0, 2 * b - i);
            int R = m - 1 - max(0, i - 2 * c);
            int S = L + 2 * a;

            if (i % 2 == 0) {
                // +
                for (int j = L; j <= R; j += 2)
                    matrix[i][j] = '+';

                // -
                for (int j = L + 1; j < S; j += 2)
                    matrix[i][j] = '-';
            }
            else {
                // 上表面或正表面
                for (int j = L; j <= S; j += 2)
                    matrix[i][j] = i < 2 * b ? '/' : '|';

                // 右表面
                for (int j = S + 1; j <= R; ++j)
                    matrix[i][j] = j % 2 == 0 ? '|' : '/';
            }
        }

        for (int i = 0; i < n; ++i) {
            int R = m - 1 - max(0, i - 2 * c);

            for (int j = 0; j <= R; ++j)
                printf("%c",matrix[i][j]);

            printf("\n");
        }
    }
}