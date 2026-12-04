#include <stdio.h>
int main (){
    int a,b,c,max;
    float f;
    char ch;
    printf("enter three numbers");
    scanf("%d %d %d",&a,&b,&c);
    max=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("Maximum = %d\n",max);
    f=(float)a;
    ch=(char)b;
    printf("integer to float = %.2f\n",f);
    printf("integer to char = %c\n",ch);
    return 0;
}
