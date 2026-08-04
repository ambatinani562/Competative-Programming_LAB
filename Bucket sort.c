#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
typedef struct Node {
    double value;
    struct Node *next;
} Node;
void insertSorted(Node **head, double value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = NULL;
    if (*head == NULL || (*head)->value >= value) {
        newNode->next = *head;
        *head = newNode;
        return;
    }
    Node *curr = *head;
    while (curr->next != NULL && curr->next->value < value)
        curr = curr->next;
    newNode->next = curr->next;
    curr->next = newNode;
}
int cmp(const void *a, const void *b) {
    double x = *(double *)a;
    double y = *(double *)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
int main() {
    int n;
    scanf("%d", &n);
    double arr[n];
    int bucketPossible = 1;
    for (int i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
        if (arr[i] >= 1.0 || arr[i] < 0.0)
            bucketPossible = 0;
    }
    if (bucketPossible) {
        Node *buckets[n];
        for (int i = 0; i < n; i++)
            buckets[i] = NULL;
        for (int i = 0; i < n; i++) {
            int index = (int)(arr[i] * n);
            if (index >= n) index = n - 1;
            insertSorted(&buckets[index], arr[i]);
        }
        int first = 1;
        for (int i = 0; i < n; i++) {
            Node *curr = buckets[i];
            while (curr != NULL) {
                if (!first) printf(" ");
                printf("%.2f", curr->value);
                first = 0;
                Node *temp = curr;
                curr = curr->next;
                free(temp);
            }
        }
    } else {
        qsort(arr, n, sizeof(double), cmp);
        for (int i = 0; i < n; i++) {
            if (i) printf(" ");
            if (arr[i] == (int)arr[i])
                printf("%.0f", arr[i]);
            else
                printf("%.2f", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
