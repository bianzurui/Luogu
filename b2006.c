#include<stdio.h>
int main()
{
    int x,a,b,y;
    double r;
    scanf("%d %d %d %d",&x,&a,&y,&b);
    r=(a*x-b*y)*1.0/(a-b);
    printf("%.2f\n",r);
    return 0;
}