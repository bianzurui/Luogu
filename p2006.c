#include<stdio.h>
int main()
{
    int k,m,n,c[100000],sum=-1,flag=0;
    long long a[100000],b[100000];
    scanf("%d %d %d",&k,&m,&n);
    for(int i=0;i<m;i++)
    {
        scanf("%lld %lld",&a[i],&b[i]);
    }
    for(int i=0;i<m;i++)
    {
        if(a[i]!=0 && k/a[i]*b[i]>=n)
        {
            sum=sum+1;
            c[sum]=i+1;
            flag=1;
        }
        else if(a[i]==0&&b[i]>0)
        {
            sum=sum+1;
            c[sum]=i+1;
            flag=1;
        }
    }
    if(flag==0)
    {
        printf("-1");
    }
    else
    {
    for(int i=0;i<sum+1;i++)
    {
        printf("%d ",c[i]);
    }
    }
    printf("\n");
    return 0;
}