#include <stdio.h>

int main() {
    int nums[100], shuffled[100];
    int n, i;

    printf("Enter how many numbers you want to store in array: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", 2*n);
    for (i = 0; i < 2*n; i++) {
        scanf("%d", &nums[i]);
    }
    for (i = 0; i < n; i++) {
        shuffled[2*i] = nums[i];
        shuffled[2*i+1] = nums[i+n];
    }
    printf("Shuffled array: ");
    for (i = 0; i < 2 * n; i++) {
        printf("%d ", shuffled[i]);
    }
    printf("\n");

    return 0;
}