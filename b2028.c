#include<stdio.h>
int main()
{
    int a,b[3],i,p,q;
    scanf("%d",&a);
    q=a;
    for(i=0;i<3;i++)
    {
        p=q%10;
        b[i]=p;
        q=q/10;
    }
    for(i=0;i<3;i++)
    {
        printf("%d",b[i]);
    }
    printf("\n");
    return 0;
}