#include<stdio.h>
int main(){
    int i=1,a,sum=0;
    while(i>0){
        printf("enter a number");
        scanf("%d",&a);
        if(a>0){
            sum=sum+a;
        }
        if(a<0){
            break;
        }
        i++;
    }
printf("sum=%d",sum);
return 0;
}