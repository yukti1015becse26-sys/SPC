#include<stdio.h>
struct distance
{
int feet,inch;
};
int main()
{
struct distance a,b,c;
printf("Enter first distance: ");
scanf("%d%d",&a.feet,&a.inch);
printf("Enter second distance: ");
scanf("%d%d",&b.feet,&b.inch);
c.feet=a.feet+b.feet;
c.inch=a.inch+b.inch;
c.feet+=c.inch/12;
c.inch=c.inch%12;
printf("Total distance = %d feet %d inches",c.feet,c.inch);
return 0;
}
