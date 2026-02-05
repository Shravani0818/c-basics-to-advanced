#include <stdio.h>

int main()
{
    int a, b, sum, product;

         // Input two numbers
    printf("Enter two numbers: ");

    scanf("%d %d", &a, &b);

         // Perform arithmetic operations
    sum = a + b;

    product = a * b;

           // Display results
    printf("Sum = %d\n", sum);

    printf("Product = %d\n", product);

    return 0;
}
