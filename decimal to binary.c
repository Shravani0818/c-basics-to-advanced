#include <stdio.h>

int main() {
    int num, binary[32];  // To store binary digits (max 32 bits for int)
    int i = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    // Handle 0 case separately
    if (num == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    // Conversion logic
    while (num > 0) {
        binary[i] = num % 2;  // Store remainder
        num = num / 2;        // Divide by 2
        i++;
    }

    // Print binary in reverse order
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");

    return 0;
}
