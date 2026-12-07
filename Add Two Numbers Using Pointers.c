#include <stdio.h>

int main() {
    int a, b;
    int *p, *q;

    scanf("%d %d", &a, &b);

    p = &a;
    q = &b;

    int sum = *p + *q;

    printf("%d", sum);

    return 0;
}
