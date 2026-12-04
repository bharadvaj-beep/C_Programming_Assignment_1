#include<stdio.h>
int main(){
    int i,a;
    printf("enter a number");
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        printf("%d\t",i*i);
    }
    return 0;
}