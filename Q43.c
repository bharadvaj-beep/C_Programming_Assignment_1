#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the sales amount");
    scanf("%d",&a);
    if(a<500){
        printf("commission is 5 percent");
        printf("commission=%f",a*0.05);
    }
    if(a>500&&a<2000){
        printf("comission is 35 plus 10 percent");
        printf("comission=%f",35+(0.1*a));
    }
    if(a>2000&&a<5000){
        printf("commission is 185 plus 12 percent");
        printf("commission=%f",185+(0.12*a));
    }
    if(a>5000){
        printf("commission is 12.5 percent");
        printf("commission=%f",0.12*a);
    }
    return 0;
}