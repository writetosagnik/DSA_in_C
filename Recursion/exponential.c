#include <stdio.h>

int expo(int m,int n){
    if (n==0){
        return 1;
    }else{
        return expo(m,n-1)*m;
    }
}

int main() {
    int number, exponent;
    printf("Enter the number and exponent : ");
    scanf("%d %d",&number,&exponent);

    printf("Exponent answer = %d \n",expo(number,exponent));

    return 0;
}