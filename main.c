#include <stdio.h>

// function declarations
int biggest2(int, int);
unsigned int factorial(unsigned int);

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Biggest number = %d\n", biggest2(a, b));

    unsigned int n;
    printf("Enter a number for factorial: ");
    scanf("%u", &n);

    printf("Factorial of %u = %u\n", n, factorial(n));

    return 0;
}

