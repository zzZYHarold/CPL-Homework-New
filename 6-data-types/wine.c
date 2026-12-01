#include <stdio.h>

int value[10005];
int cap[10005];

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, L;
    scanf("%d %d", &n, &L);

    for (int i = 0; i < n; ++i)
        scanf("%d", &value[i]);
    for (int i = 0; i < n; ++i)
        scanf("%d", &cap[i]);

    for (int i = 0; i < n-1; ++i) {
        for (int j = 0; j < n-i-1; ++j) {
            if (value[j] < value[j+1]) {
                swap(&value[j], &value[j+1]);
                swap(&cap[j], &cap[j+1]);
            }
        }
    }

    int i = 0;
    int sum = 0;
    while (i < n) {
        if (L > cap[i]) {
            sum += cap[i] * value[i];
            L -= cap[i];
            i++;
        }
        else {
            sum += L * value[i];
            break;
        }
    }

    printf("%d", sum);
}