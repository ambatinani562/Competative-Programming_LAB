#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main() {
    unsigned long long N;
    int count = 0;
    scanf("%llu", &N);
    while (N > 0) {
        count += N & 1;
        N >>= 1;
    }
    printf("%d\n", count);
    return 0;
}
