#include <stdio.h>

int main() {
    char str[100];
    char *p;
    int count = 0;

    scanf("%99s", str);

    p = str;

    while(*p != '\0') {
        count++;
        p++;
    }

    printf("%d", count);

    return 0;
}
