#include <stdio.h>
#include <math.h>

int main() {
    int start, end, num, originalNum, remainder, n;

    printf("Enter start of range: ");
    scanf("%d", &start);

    printf("Enter end of range: ");
    scanf("%d", &end);

    printf("Armstrong numbers between %d and %d are:\n", start, end);

    for (num = start; num <= end; num++) {
        originalNum = num;
        n = 0;

        // Count digits
        while (originalNum != 0) {
            originalNum /= 10;
            n++;
        }

        originalNum = num;
        int sum = 0;

        // Calculate Armstrong sum
        while (originalNum != 0) {
            remainder = originalNum % 10;
            sum += pow(remainder, n);
            originalNum /= 10;
        }

        // Check condition
        if (sum == num) {
            printf("%d ", num);
        }
    }

    return 0;
}