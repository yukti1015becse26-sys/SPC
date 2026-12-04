#include <stdio.h>
void sum(int n)
{
int a = 0, b = 1, c, i;
for (i = 1; i <= n; i++){
printf("%d ", a);
c = a + b;
a = b;
b = c;
}
}
int main()
{
int n;
printf("Enter the number of terms: ");
scanf("%d", &n);
sum(n);
return 0;
}




