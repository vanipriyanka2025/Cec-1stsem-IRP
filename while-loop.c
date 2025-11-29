#include<stdio.h>
void main(){
    int num, i = 1;

    printf("enter how many numbers need to be printed: ");
    scanf("%d", &num);

    printf("numbers are as follows: \n");
    while(i <= num){
        printf("%d\n",i);
        i++;
    }
}
