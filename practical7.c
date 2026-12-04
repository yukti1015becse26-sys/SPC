#include <stdio.h>
int main()
{
    int a = 12, b = 5;
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

   
    printf("(a > 10 && b > 10) = %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) = %d\n", (a > 10 || b > 10));
    printf("!(a > b)           = %d\n", !(a > b));

 
    int x = 10;
    printf("x = %d\n", x);
    x += 5;
    printf("x += 5  -> %d\n", x);
    x -= 3;
    printf("x -= 3  -> %d\n", x);
    x *= 2;
    printf("x *= 2  -> %d\n", x);
    x /= 4;
    printf("x /= 4  -> %d\n", x);
    x %= 4;
    printf("x %%= 4  -> %d\n", x);

    
    int p = 5, q;
    q = p++;
    printf("q = p++ -> q = %d, p = %d\n", q, p);
    q = ++p;
    printf("q = ++p -> q = %d, p = %d\n", q, p);
    q = p--;
    printf("q = p-- -> q = %d, p = %d\n", q, p);
    q = --p;
    printf("q = --p -> q = %d, p = %d\n", q, p);

   
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
