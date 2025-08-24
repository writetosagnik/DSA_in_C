#include <stdio.h>

int main(){
    // This program tests the use of pointers in simple data types
    int num;
    float flt;
    char ch;

    printf("Enter a random integer number : \n");
    scanf("%d",&num);
    printf("Enter a random float value : \n");
    scanf("%f",&flt);
    printf("Enter a random character : \n");
    scanf(" %c", &ch);
    int *pointerint=&num;
    float *pointerflt=&flt;
    char *pointerchar=&ch;

    printf("The address of %d : %p\n",*pointerint,&num);
    printf("The address of %f : %p\n",flt,pointerflt);
    printf("The address of %c : %p\n",ch, &ch);

    return 0;
}