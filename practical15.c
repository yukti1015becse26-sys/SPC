#include<stdio.h>
int main()
{
char ch;
int n;
printf("Enter an alphabet: ");
scanf("%c",&ch);
switch(ch)
{
case 'a':case 'e':case 'i':case 'o':case 'u':
case 'A':case 'E':case 'I':case 'O':case 'U':
printf("Vowel\n");
break;
default:
printf("Consonant\n");
}
printf("Enter a number: ");
scanf("%d",&n);
switch(n>0)
{
case 1:
printf("Positive");
break;
case 0:
switch(n<0)
{
case 1:printf("Negative");break;
case 0:printf("Zero");
}
}
return 0;
}
