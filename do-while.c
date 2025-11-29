#include<stdio.h>
void main(){
    char choice;

    do{
         printf("choose any of the option: \n");
     printf("1. welcome!\n");
     printf("2. good morning!\n");
     printf("3. good afternoon!\n");
     printf("4. good night!\n");
     printf("5. good evening!\n");
     printf("6. good bye!\n");
     scanf(" %c", &choice);

        switch (choice)
        {
            case '1':
            printf("welcome to c programming irp\n");
            break;
            case '2':
            printf("good morning students\n");
            break;
            case '3':
            printf("good afternoon students\n");
            break;
            case '4':
            printf("good night students\n");
            break;
          case '5':
            printf("good evening students\n");
            break;
            case '6':
            printf("good bye students\n");
            break;
            default:
            printf("invalid choice! try again\n");
            break;
        }
    } while (choice != '6');   
}