#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    int a[n], b[m];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < m; i++)
        scanf("%d", &b[i]);
    int total = n + m;
    int merged[total];
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (a[i] <= b[j])
            merged[k++] = a[i++];
        else
            merged[k++] = b[j++];
    }
    while (i < n)
        merged[k++] = a[i++];
    while (j < m)
        merged[k++] = b[j++];
    if (total % 2 == 1) {
        printf("%.1f\n", (float)merged[total / 2]);
    } else {
        float median = (merged[total / 2 - 1] + merged[total / 2]) / 2.0;
        printf("%.1f\n", median);
    }
    return 0;
}
