#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int count[100] = {0};
    int x;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        count[x]++;
    }
    int first = 1;
    for (int i = 0; i < 100; i++) {
        while (count[i] > 0) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
            count[i]--;
        }
    }
    printf("\n");
    return 0;
}
