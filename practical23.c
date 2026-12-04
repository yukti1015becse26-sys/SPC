#include<stdio.h>
int main()
{
int a[5],i,sum=0,max,min;
float avg;
printf("Enter 5 marks: ");
for(i=0;i<5;i++)
{
scanf("%d",&a[i]);
sum=sum+a[i];
}
max=min=a[0];
for(i=1;i<5;i++)
{
if(a[i]>max)
max=a[i];
if(a[i]<min)
min=a[i];
}
avg=sum/5.0;
printf("Total = %d\n",sum);
printf("Average = %.2f\n",avg);
printf("Highest = %d\n",max);
printf("Lowest = %d",min);
return 0;
}
