#include<stdio.h>
void main(){
    int number;

    printf("enter any number:");
    scanf("%d", &number);

    if(number > 0){
        printf("%d is positive number!\n", number);
    }
    if(number > 0){
        printf("%d is positive number!\n", number);
    }else{
        printf("%d is negative number!\n", number);
    }
    
    if(number > 0){
        printf("%d is positive number!\n", number);
    }else if(number < 0) {
        printf("%d is negative number!\n", number);
    }esle{
        printf("%d not number!\n", number);
    }
}