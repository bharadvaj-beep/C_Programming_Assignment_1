#include<stdio.h>
int main(){
    int j,n;
    float sum=0,fact=1.0,i=1.0;
    printf("enter the number");
    scanf("%d",&n);
for(i=1.0;i<n+1;i++){
    for(j=1;j<=i;j++){
     fact=fact*j;
    }
    sum=sum+i/fact;
    fact=1;
}
printf("sum=%f",sum);
return 0;
}