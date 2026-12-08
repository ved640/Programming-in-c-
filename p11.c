#include <stdio.h>

int main() {
    int n, i;
    int positiveSum = 0, negativeSum = 0;

    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] > 0) {
            positiveSum += arr[i];
        } else if (arr[i] < 0) {
            negativeSum += arr[i];
        }
    }

    printf("%d\n", positiveSum);
    printf("%d\n", negativeSum);

    return 0;
}