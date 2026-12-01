#include <stdio.h>
#include <stdbool.h>

int n, m;

char map[105][105];

bool check(int row, int col, int i) {  // col是‘/’的下标, i是长度
    // 边界
    if (col+i >= m || col-i+1 < 0)
        return false;

    int nrow = row;
    int left = col, right = col + 1;
    // 检查上半部分
    for (int k = 1; k < i; ++k) {
        nrow++;
        left--, right++;

        if (map[nrow][left] != '/' || map[nrow][right] != '\\')
            return false;
    }

    // 检查下半部分
    for (int k = 1; k <= i; ++k) {
        nrow++;
        if (map[nrow][left] != '\\' || map[nrow][right] != '/')
            return false;

        left++, right--;
    }

    return true;
}

int main() {
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; ++i)
        scanf("%s", map[i]);

    int count = 0;
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < m; ++col) {
            char c = map[row][col];

            if (c == '/') {
                if (col == m-1)
                    continue;

                if (map[row][col+1] == '\\') {
                    int range = n - row; // 到底部距离
                    range /= 2;

                    for (int i = 1; i <= range; ++i) {
                        if (check(row, col, i))
                            count++;
                    }
                }
            }
        }
    }

    printf("%d", count);
}