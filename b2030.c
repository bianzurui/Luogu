#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,d;
    double s;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    s=sqrt((c-a)*(c-a)+(d-b)*(d-b));
    printf("%.3f\n",s);
    return 0;
}