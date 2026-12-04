#include <stdio.h>
int main()
{
    char c = 'A';
    int i = 5000;
    unsigned int u = 40;
    float f = 5.5;
    double d = 10.75;
    printf("Size of char = %d\n", sizeof(c));
    printf("Size of int = %d\n", sizeof(i));
    printf("Size of unsigned int = %d\n", sizeof(u));
    printf("Size of float = %d\n", sizeof(f));
    printf("Size of double = %d\n", sizeof(d));
    int a = 17; 
    int b= 10; 
    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    return 0;
}
