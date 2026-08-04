#include <stdio.h>
int main() {
    int a,b;
    int c = 0;
    int sign = 1;
    scanf("%d", &a);
    scanf("%d", &b);
    if ((a< 0 && b > 0) || (a > 0 && b< 0)) {
        sign = -1;
    }
    if (a< 0)
    a = -a;
    if (b < 0)
        b = -b;
    while (a >= b) {
        a= a - b;
        c++;
    }
    c = c * sign;
    printf("%d\n", c);
    return 0;
}
