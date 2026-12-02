#include <stdio.h>

int main() {
    int n;
    scanf("%x", &n);

    printf("%d\n%u\n%.6lf\n%.3e", n, n, *(float*)&n, *(float*)&n);
}