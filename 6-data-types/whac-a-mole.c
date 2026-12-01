#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

int n, m, d;

int map[605][605];
int res[605][605];

bool check(int row, int col) {
    if (row <= 0 || row > n || col <= 0 || col > m)
        return false;
    return true;
}

int calFirst(int row, int col) {  // 传入中心点坐标
    int sum = 0;
    bool flag = true;

    int bias = 0;
    // 上半部分
    for (int i = row-d; i <= row+d; ++i) { // 行
        if (bias == d)
            flag = false;

        for (int j = col-bias; j <= col+bias; ++j) {
            if (check(i, j))
                sum += map[i][j];
        }

        if (flag)
            bias++;
        else
            bias--;
    }

    return sum;
}

int move(int row, int col, int sum) { // 传入的是上一个中心点的i, j, sum
    int nRow = row, nCol = col + 1;

    int bias = 0;
    // 减去旧的
    for (int j = col-d; j <= col; ++j) {
        for (int i = row-bias; i <= row+bias; i += 2*bias) {
            if (check(i, j))
                sum -= map[i][j];

            if (bias == 0)
                break;
        }
        bias++;
    }

    bias = d;
    // 加上新的
    for (int j = nCol; j <= nCol+d; ++j) {
        for (int i = row-bias; i <= row+bias; i += 2*bias) {
            if (check(i, j))
                sum += map[i][j];

            if (bias == 0)
                break;
        }
        bias--;
    }

    return sum;
}

int main() {
    scanf("%d %d %d", &n, &m, &d);

    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= m; ++j)
            scanf("%d", &map[i][j]);

    int maxValue = INT_MIN;
    int count = 0;
    
    for (int i = 1; i <= n; ++i) {
        int sum = calFirst(i, 1);

        for (int j = 1; j <= m; ++j) {
            res[i][j] = sum;

            if (sum > maxValue) {
                maxValue = sum;
                count = 1;
            }
            else if (sum == maxValue) {
                count++;
            }
            
            if (j < m)
                sum = move(i, j, sum);
        }
    }
    
    printf("%d %d\n", maxValue, count);
    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= m; ++j) 
            if (res[i][j] == maxValue)
                printf("%d %d\n", i, j);
}