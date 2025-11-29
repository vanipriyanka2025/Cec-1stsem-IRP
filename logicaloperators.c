// ctrl + ?
//AND (&&), OR (||), NOT (!)
//And(x):
// A  B  Result
// 0  0  0
// 0  1  0
// 1  0  0
// 1  1  1
//------------
// OR (+):
// A  B  Result
// 0  0  0
// 0  1  1
// 1  0  1
// 1  1  1
//-------------
// not(Toggle):
// A  Result
// 0  1
// 1  0
#include<stdio.h>
void main(){
    int number1 = 10;
    int number2 = 20;
    if(number1 > 5 && number1 < 20){
        printf("%d is b/w 5 & 20\n", number1);
    }
    if(number2 > 5 && number2 < 20){
        printf("%d is b/w 5 & 20\n", number2);
    } else{
        printf("%d is not b/w 5 & 20\n", number2);
    }
    if(number2 > 5 || number2 < 20){
        printf("%d is b/w 5 & 20\n", number2);
    } else{
        printf("%d is not b/w 5 & 20\n", number2);
    }
}