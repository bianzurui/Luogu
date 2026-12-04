#include<stdio.h>
int main()
{
    int a[5],b[5],c[5],d[5],sum=0;
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    b[0]=a[0]/3;
    c[0]=a[0]%3;
    a[1]=a[1]+b[0];
    b[1]=a[1]/3;
    c[1]=a[1]%3;
    a[2]=a[2]+b[1];
    b[2]=a[2]/3;
    c[2]=a[2]%3;
    a[3]=a[3]+b[2];
    b[3]=a[3]/3;
    c[3]=a[3]%3;
    a[4]=a[4]+b[0]+b[3];
    b[4]=a[4]/3;
    c[4]=a[4]%3;
    b[0]=b[0]+b[1]+b[4];
    b[1]=b[1]+b[2];
    b[2]=b[2]+b[3];
    b[3]=b[3]+b[4];
    for(int i=0;i<5;i++)
    {
        printf("%d ",b[i]);
    }
    printf("\n");
    for(int i=0;i<5;i++)
    {
        sum=sum+c[i];
    }
    printf("%d\n",sum);
    return 0;
}