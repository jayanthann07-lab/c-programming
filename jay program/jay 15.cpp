#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Prompt user for input
    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Calculate the sum
    sum = num1 + num2;

    // Check if the sum is even or odd
    if (sum % 2 == 0) {
        printf("The sum %d is Even\n", sum);
    } else {
        printf("The sum %d is Odd\n", sum);
    }

    return 0;
}