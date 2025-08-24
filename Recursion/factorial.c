#include <stdio.h>

int fact(int n){
    if(n<=1){
        return 1;
    }else{
        return fact(n-1)*n;
    }
}

int main() {
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);

    printf("Factorial = %d \n",fact(num));

    return 0;
}