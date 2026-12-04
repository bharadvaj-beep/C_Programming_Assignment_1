#include<stdio.h>
int main(){
    int a,b,i;
    printf("enter a number");
    scanf("%d",&a);
    for(i=2;i<a;i++){
        if(a%i==0){
            printf("number is composite");
            break;
        }
    }
    if(a==i){
        printf("number is prime");
    }
    return 0;
}