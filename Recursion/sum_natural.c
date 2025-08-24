#include <stdio.h>

int sumnat(int n){
    if(n==0){
        return 0;
    }
    else{
        return sumnat(n-1)+n;
    }

}
int main() {
    int num;
    printf("Enter the number who's factorial needs to be calculated : ");
    scanf("%d",&num);

    printf("Sum of natural numbers = %d. \n",sumnat(num));
    return 0;
}