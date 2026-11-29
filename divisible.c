//Read an iteger and check if it is divisible by both 5 and 11
#include<stdio.h>
int main(){
    int a;
    printf("enter any number: ");
    scanf("%d",&a);
    if(a%5==0 && a%11==0){
        printf("number is divisible by both 5 and 11");
    }
    else
    printf("number is not divisible by both 5 and 11");
return 0;
}