#include<stdio.h>
void main(){
    int num, sum = 0;

    printf("enter any number");
    scanf("%d", &num);
    printf("original number: %d sum", num);

    while(num > 0){
        sum = sum + num % 10;
        num = num / 10;
    }
    printf("sum of the given digits: %d", sum);
}

