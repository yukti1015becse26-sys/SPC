#include <stdio.h>
#include <math.h>
int main ()
{
    float u,a,t,b,c,p,v,s,T,h;
    printf("enter initial velocity =");
    scanf("%f",&u);
    printf("enter acceleration =");
    scanf("%f",&a);
    printf("enter time =");
    scanf("%f",&t);
     v= u+a*t;
    s = u*t+0.5*a*t*t;
    printf("enter b =");
    scanf("%f",&b);
    printf("enter c =");
    scanf("%f",&c);
    printf("enter p =");
    scanf("%f",&p);
    T = 2*a + sqrt(b) + 9*c;
    h = sqrt(b*b) + 2*p;
    printf(" V = %.2f\n",v);
    printf("S = %.2f\n",s);
    printf("T = %.2f\n",T);
    printf("H = %.2f\n",h);
    return 0;
    }

