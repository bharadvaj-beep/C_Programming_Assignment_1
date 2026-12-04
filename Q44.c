#include<stdio.h>
int main(){
    float a,b;
    printf("enter the current reading");
    scanf("%f",&a);
    if(a>=0&&a<201){
        b=0.5*a;
        printf("%f",b);
    }
    if(a>200&&a<401){
        b=100+a*0.65;
        printf("%f",b);
    }
    if(a>400&&a<601){
        b=230+a*0.80;
        printf("%f",b);
    }
    if(a>600){
        b=425+a*1.25;
        printf("%f",b);
    }
    return 0;
}