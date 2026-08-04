#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int main() {
    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    int X;
    scanf("%d", &X);
    qsort(arr, N, sizeof(int), compare);
    int found = 0;
    for (int i = 0; i < N - 2; i++) {
        if (i > 0 && arr[i] == arr[i - 1])
            continue;
        int left = i + 1;
        int right = N - 1;
        while (left < right) {
            int sum = arr[i] + arr[left] + arr[right];
            if (sum == X) {
                printf("%d %d %d\n", arr[i], arr[left], arr[right]);
                found = 1;
                left++;
                right--;
                while (left < right && arr[left] == arr[left - 1])
                    left++;
                while (left < right && arr[right] == arr[right + 1])
                    right--;
            }
            else if (sum < X) {
                left++;
            }
            else {
                right--;
            }
        }
    }
    if (!found) {
        printf("No Triplet Found\n");
    }
    return 0;
}
