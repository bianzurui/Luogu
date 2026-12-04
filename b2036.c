#include<stdio.h>
int main()
{
    float a;
    scanf("%f",&a);
    if(a>=0)
    {
        printf("%.2f\n",a);
    }
    else
    {
        printf("%.2f\n",-a);
    }
    return 0;
}