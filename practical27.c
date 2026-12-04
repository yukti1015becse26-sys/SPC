#include<stdio.h>
struct student
{
int roll;
char name[20];
float marks;
};
int main()
{
struct student s[2];
int i;
for(i=0;i<2;i++)
{
printf("Enter roll, name and marks: ");
scanf("%d%s%f",&s[i].roll,s[i].name,&s[i].marks);
}
for(i=0;i<2;i++)
{
printf("\nRoll: %d",s[i].roll);
printf("\nName: %s",s[i].name);
printf("\nMarks: %.2f\n",s[i].marks);
}
return 0;
}
