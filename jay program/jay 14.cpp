#include <stdio.h>

int main() {
    int num;

    // Prompt the user to enter an integer
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Check if the number is odd or even using the bitwise AND operator
    // An even number will have its least significant bit (LSB) as 0.
    // An odd number will have its least significant bit (LSB) as 1.
    // Performing a bitwise AND with 1 checks the LSB.
    if (num & 1) {
        printf("%d is odd.\n", num);
    } else {
        printf("%d is even.\n", num);
    }

    return 0;
}