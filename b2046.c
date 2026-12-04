#include<stdio.h>
int main()
{
    int s;
    scanf("%d",&s);
    double p,q;
    p=50+s*1.0/3;
    q=s*1.0/1.2;
    if(p>q)
    {
        printf("Walk\n");
    }
    else if(p==q)
    {
        printf("All\n");
    }
    else
    {
        printf("Bike\n");
    }
    return 0;
    
}