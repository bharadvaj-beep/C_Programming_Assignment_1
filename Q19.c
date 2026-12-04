#include<stdio.h>
int main(){
    char a;
    printf("enter a charcater");
    scanf("%c",&a);
    a>96&&a<123?printf("entered chacater is small case letter"):printf("entered chacater is not a small case letter");
   /* if(a>96&&a<123){
    printf("entered charcater is small case letter");}
else {
    printf("entered charcater is not a small case letter");
}*/
return 0;
}