#include<stdio.h>
int main()
{
    float a,b;
    scanf("%f",&a);
    if(a>=0&&a<5)
    {
        b=2.5-a;
    }
    else if(a>=5&&a<10)
    {
        b=2-1.5*(a-3)*(a-3);
    }
    else
    {
        b=a/2.0-1.5;
    }
    printf("%.3f\n",b);
    return 0;
}