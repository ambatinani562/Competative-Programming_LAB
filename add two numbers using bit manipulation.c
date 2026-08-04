#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main() {
    int a, b;
    scanf("%d",&a);
    scanf("%d",&b);
    while (b != 0) {
        int carry = a & b;
        a = a ^ b;
        b = (unsigned int)carry << 1;
    }
    printf("%d\n", a);
    return 0;
}
