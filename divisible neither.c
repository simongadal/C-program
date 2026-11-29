//Read an integer and print whether it is divisible by both 2 and 3, only 2, only 3 or neither
#include <stdio.h>
int main() {
    int num;
    printf("Enter any number: ");
    scanf("%d", &num);
    if (num % 2 == 0 && num % 3 == 0) {
        printf("Divisible by both 2 and 3");
    }
    else if (num % 2 == 0) {
        printf("Divisible only by 2");
    }
    else if (num % 3 == 0) {
        printf("Divisible only by 3");
    }
    else {
        printf("Divisible by neither 2 nor 3");
    }
    return 0;
}