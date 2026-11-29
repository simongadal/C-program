//start with balance = 500 read deposit and withdraw apply balance deposit and balance withdraw and print balance
#include<stdio.h>
int main() {
    int bal = 500;
    int ch, a, b; 
    printf("select and option: 1.deposit 2.withdraw");
    scanf("%d",&ch);
    if(ch==1){
        printf("enter deposit amount");
        scanf("%d",&a);
        bal = bal + a;
        printf("amount deposited. new balance is: %d", bal);
    }
    else if(ch==2){
        printf("enter withdraw amount");
        scanf("%d",&b);
        bal = bal - b;
        printf("amount withdrawn. new balance is: %d", bal);
    }
    else {
        printf("error");
    }
return 0;

}