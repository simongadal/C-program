//Read a 4 digit year (eg 2026) and print last two digits
#include <stdio.h>
int main() {
    int year;
    printf("Enter 4-digit year: ");
    scanf("%d", &year);
    printf("%d", year % 100);
    return 0;
}