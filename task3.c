#include <stdio.h>

int main() {
    int n, i, j, k;

    printf("Enter number of readings: ");
    scanf("%d", &n);

    int data[n];
    printf("Enter readings: ");
    for (i = 0; i < n; i++)
        scanf("%d", &data[i]);

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (data[i] == data[j]) {
                for (k = j; k < n - 1; k++)
                    data[k] = data[k + 1];
                n--;
                j--;
            }
        }
    }
    printf("Array after deleting duplicates: ");
    for (i = 0; i < n; i++)
        printf("%d ", data[i]);

    printf("\n");
    return 0;
}

