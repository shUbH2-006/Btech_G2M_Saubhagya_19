#include<stdio.h>
int main()
{
    int n,i;
    int t1=0,t2=1,next,s=0;
    printf("enter no of terms:");
    scanf("%d",&n);
    printf("Fibonacci series:");
    for(i=1;i<=n;i++)
    {
        if(i==1)
        {
        printf("%d",t1);
        s += t1;
        }
        else if(i==2)
        {
        printf("%d",t2);
        s += t2;
        }
        else {
            next=t1+t2;
            printf("%d",next);
            s += next;
            t1=t2;
            t2=next;
        }
    }
    printf("\nsum of fibonacci series = %d",s);

    return 0;
}