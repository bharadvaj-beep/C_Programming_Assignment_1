#include<stdio.h>
int main(){
    int max,min,i,b;
    printf("how many numbers are you entering");
    scanf("%d",&b);
    int a[b];
    printf("enter %d numbers",b);
    for(i=0;i<b;i++){
        scanf("%d",&a[i]);
        if(i==0){
            max=a[i];
            min=a[i];
        }
        if(a[i]>max){
            max=a[i];
        }
         if(a[i]<min){
            min =a[i];
        }
    }
    printf("max=%d\n",max);
    printf("min=%d",min);
    return 0;
}
