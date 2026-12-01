#include <stdio.h>
#include <stdlib.h>

long long int day[1000005];

int cmp(const void *a, const void *b) {
    long long val1 = *(const long long *)a;
    long long val2 = *(const long long *)b;
    return (val2 > val1) - (val2 < val1);
}

int main() {
    long long int n, r, m, d;
    scanf("%lld %lld %lld %lld", &n, &r, &m, &d);

    for (int i = 0; i < n; ++i)
        scanf("%lld", &day[i]);

    qsort(day, n, sizeof(long long int), cmp);

    long long int Rindex = 0;
    while (Rindex < n && day[Rindex] >= r)
        Rindex++;
    // Rindex 在第一个 d < R 的位置

    if (n - Rindex < m) {
        printf("-1");
        return 0;
    }


    long long int L = (m == 0) ? r-1 : day[Rindex+m-1] - 1;

    // 初始化统计所有哈基米
    long long int Lindex = Rindex - 1;
    long long int total = 0, k = 0;

    while (Lindex+1 < n && day[Lindex+1] > L) {
        Lindex++;
        total += day[Lindex];
        k++;
    }
    long long int res = total - k * L;

    while (L > 0 && res < d) {
        long long target1 = 0;
        if (k > 0) {
            long long step = (d - res + k - 1) / k;
            target1 = L - step;
        }

        long long target2 = 0;
        if (Lindex+1 < n)
            target2 = day[Lindex+1] - 1;

        L = target1 > target2 ? target1 : target2;

        while (Lindex+1 < n && day[Lindex+1] > L) {
            Lindex++;
            total += day[Lindex];
            k++;
        }

        res = total - k * L;
    }

    if (res < d)
        printf("-1");
    else
        printf("%lld", L);
}