//read three integers a, b and c and shift their values so a gets b, b gets c and c gets a
#include<stdio.h>
int main(){
    int a,b,c,temp;
    printf("Enter the values of a, b and c respectively: ");
    scanf("%d %d %d",&a,&b,&c);
    temp = a;
    a=b;
    b=c;
    c=temp;
    printf("the interchanged value of a, b and c respectively: a=%d b=%d c=%d ", a, b, c);
}