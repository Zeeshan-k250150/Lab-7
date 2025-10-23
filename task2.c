#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of hourly readings: ");
    scanf("%d", &n);

    float power[n], total = 0.0;
    printf("Enter power readings (in watts): ");
    for (i = 0; i < n; i++) {
        scanf("%f", &power[i]);
        total += power[i];
    }

    float avg = total / n;
    printf("Total Usage: %.2f watts\n", total);
    printf("Average Usage: %.2f watts\n", avg);
    return 0;
}