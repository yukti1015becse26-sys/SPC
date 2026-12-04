#include<stdio.h>
void factorial(int n)
{
int i,f=1;
for(i=1;i<=n;i++)
f=f*i;
printf("Factorial = %d\n",f);
}
void prime(int n)
{
int i,c=0;
for(i=1;i<=n;i++)
if(n%i==0)
c++;
if(c==2)
printf("Prime Number\n");
else
printf("Not Prime\n");
}
void swap(int a,int b)
{
int t=a;
a=b;
b=t;
printf("After swapping: %d %d",a,b);
}
int main()
{
int n,a,b;
printf("Enter a number: ");
scanf("%d",&n);
factorial(n);
prime(n);
printf("Enter two numbers: ");
scanf("%d%d",&a,&b);
swap(a,b);
return 0;
}
