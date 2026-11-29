//Pread marks(0-100) and print Distinction ($/ge 80$), First Division ($/ge 60$), Pass ($/ge 40$),or Fail ($< 40$)
#include<stdio.h>
int main(){
    float marks;
    printf("enter marks of the student(0=100): ");
    scanf("%f",&marks);
    if(marks>= 80){
        printf("Student passed with Distinction\n");
    }
    else if(marks>= 60 && marks < 80){
        printf("Student passed with First Division\n");
    }
    else if(marks>= 40 && marks < 60){
        printf("Student has passed the examination\n");
    }
    else if(marks<40){
        printf("Student has failed");
    }
    return 0;
}