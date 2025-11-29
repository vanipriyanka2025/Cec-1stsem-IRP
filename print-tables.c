#include<stdio.h>
void main(){
    int num, i = 1;

    printf("enter the number to print the tables: ");
    scanf("%d", &num);

    printf("the tables for the number are as follows:\n");
    while(i <= 10){
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }
}