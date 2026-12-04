#include<stdio.h>
struct complex
{
int real,imag;
};
int main()
{
struct complex a,b,c;
printf("Enter first complex number: ");
scanf("%d%d",&a.real,&a.imag);
printf("Enter second complex number: ");
scanf("%d%d",&b.real,&b.imag);
c.real=a.real+b.real;
c.imag=a.imag+b.imag;
printf("Sum = %d + %di",c.real,c.imag);
return 0;
}
