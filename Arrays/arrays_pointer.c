#include <stdio.h>
#define LIMIT 100

int main() {
    // The basics of Arrays and Pointers used together.
    int arr[LIMIT]={1,2,3,4,5};

    //the array name itself is a pointer to the base 
    //address of the pointer
    printf("Base address of the array : %p\n",arr);
    printf("Address of the second element of the array : %p\n",arr+1);
    printf("Address of the third element of the array : %p\n",arr+2);

    //testing whether the array name stores a pointer or not
    int *p;
    p=arr;//if this does not provide an error then statement true
    printf("BASE ADDRESS USING POINTERS : %p\n",p);
    printf("Value at the base address (0th index) : %d\n",*p);

    return 0;
}