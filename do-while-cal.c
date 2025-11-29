#include<stdio.h>
void main(){
    int operation;
    int num1, num2;

    do{
        printf("enter any 2 numbers: ");
        scanf("%d %d", &num1, &num2);

        printf("select any arithmetic operation:\n");
        printf("1. addition \n");
        printf("2. subtraction \n");
        printf("3. multiplication \n");
        printf("4. division of quotient \n");
        printf("5. division of remainder \n");
        printf("6. exit \n");
        scanf("%d", &operation);
        switch(operation){
        
          case 1 :
            printf("sum of %d & %d: %d", num1, num2, num1 + num2);
           break;
         case 2 :
          printf("difference of %d & %d: %d", num1, num2, num1 - num2);
         break;
         case 3 :
          printf("product of %d & %d: %d", num1, num2, num1 * num2);
         break;
          case 4 :
         printf("quotient for %d & %d: %d", num1, num2, num1 / num2);
         break;
         case 5 :
          printf("remainder for %d & %d: %d", num1, num2, num1 % num2);
          break;
         case 6 :
         printf("thank you for using the cal, good bye");
         break;
         default:
         printf("invalid operation");
         break;
        }
    }while (operation != 6);
}
