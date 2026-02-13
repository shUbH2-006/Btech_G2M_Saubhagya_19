#include<stdio.h>
int main()
{
    float a,b,c,d;
    printf("ENTER YOUR FIRST NUMBER\n");
    scanf("%f", &a);
    printf("ENTER YOUR SECOND NUMBER\n");
    scanf("%f",&b);
    printf("ENTER YOUR THIRD NUMBER\n");
    scanf("%f",&c);
    printf("The greatest number among the given number is equal to\n");
    if (a>b&&a>c)
    {
        printf("a is greatest number");
    }
    else if(b>a&&b>c)
    {
        printf("b is greatest number");
    }
    else if(c>a&&c>b)
    {
        printf("c which is\t");
        printf("%f",c);
    }
return 0;
}