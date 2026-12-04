#include<stdio.h>
int x=10;
int main()
{
auto int a=5;
static int b=10;
register int c=15;
printf("Auto = %d\n",a);
printf("Static = %d\n",b);
printf("Register = %d\n",c);
printf("Extern = %d\n",x);
return 0;
}
