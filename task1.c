#include <stdio.h>

int main() {
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);

    int temp[n];
    for (int i = 0; i < n; i++){
        printf("Enter tempreture for day %d:",i+1);
        scanf("%d", &temp[i]);
}
    int max = temp[0], min = temp[0];
    for (int i = 1; i < n; i++) {
        if (temp[i] > max)
            max = temp[i];
        if (temp[i] < min)
            min = temp[i];
    }

    printf("Hottest day temperature: %d\n", max);
    printf("Coldest day temperature: %d\n", min);

    return 0;
}
