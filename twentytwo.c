// Write a C program to check Armstrong Numbers

#include<stdio.h>
#include<math.h>

int main(){
    int num = 153;
    int originalnum = num, remainder, result = 0;

    originalnum = num;

    while (originalnum != 0){
        remainder = originalnum % 10;
        result += remainder*remainder*remainder;
        originalnum /= 10;
    }
    
    if (result == num){
        printf("%d is an Armstrong number.", num);
    }
    else{
        printf("%d is not an Armstrong number.", num);
    }
    return 0;
}