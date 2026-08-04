#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
int length(long long n) {
    int count = 1;
    while (n != 1) {
        if (n % 2 == 0)
            n = n / 2;
        else
            n = 3*n+1;
        count++;
    }
    return count;
}
int main() {
    int i, j;
    scanf("%d %d", &i, &j);
    int original_i = i;
    int original_j = j;
    if (i>j) {
        int temp = i;
        i=j;
        j=temp;
    }
    int maxCycle=0;
    for (int num=i; num<=j;num++) {
        int len = length(num);
        if (len > maxCycle)
            maxCycle = len;
    }
    printf("%d %d %d\n", original_i, original_j, maxCycle);
    return 0;
}
