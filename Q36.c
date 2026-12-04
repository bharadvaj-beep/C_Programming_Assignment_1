#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the last number");
    scanf("%d",&n);
    for(i=1;i<=n;i=i+2)
    {
        printf("%d\t",i);
    }
    return 0;
}