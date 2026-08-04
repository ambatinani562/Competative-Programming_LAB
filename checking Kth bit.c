#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main() {
    int n, k;
    scanf("%d", &n);
    scanf("%d", &k);
    if (n & (1 << k))
        printf("1\n");
    else
        printf("0\n");
    return 0;
}
