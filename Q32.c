#include<stdio.h>
int main(){
    int a,b,i,max,secmax;
    printf("how many numbers are you entering");
    scanf("%d",&a);
    int c[a];
    printf("enter %d numbers",a);
    for(i=0;i<a;i++){
        scanf("%d",&c[i]);
        if(i==0){
            max=c[i];
            secmax=c[i];
        }
        if(c[i]>max){
            max=c[i];
        }
    }
    for(i=0;i<a;i++){
        if(c[i]>secmax&&c[i]<max){
            secmax=c[i];
        }
    }
    printf("max=%d\n",max);
    printf("secmax=%d\n",secmax);
return 0;
}