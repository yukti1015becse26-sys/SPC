 #include <stdio.h>   //includes standard I/O library
#define PI 3.14159   // constant macro
int main()
{
    float radius, area;
    // First circle
    radius = 3;
    area = PI * radius * radius;
    printf("Circle 1\n");
    printf("Radius = %.1f\t", radius);
    printf("Area   = %.2f\n\n", area);
    // Second circle
    radius = 7;
    area = PI * radius * radius;
    printf("Circle 2\n");
    printf("Radius = %.1f\t", radius);
    printf("Area   = %.2f\n", area);
     return 0;
}
