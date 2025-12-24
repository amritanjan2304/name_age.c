#include<stdio.h>
int main(){
    char name [50];
    printf("Enter your name\n");
    scanf("%s", name);
    int age;
    printf("Enter your age\n");
    scanf("%d",&age);
    printf("your name is %s and your age is %d\n", name,age);
    return 0;


}