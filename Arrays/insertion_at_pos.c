#include <stdio.h>
#define A 100

int main(){
    int arr[A]; int n;

    printf("Enter the number of elements in the array : ");
    scanf("%d",&n);

    printf("Enter the array elements  : \n");
    for(int i= 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("The elements of the array before insertion are : \n");
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");

    int pos, element;
    int temp;
    printf("Enter the position and the element : \n");
    scanf("%d %d",&pos,&element);

    //insertion at specific position
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos]=element;

    printf("The elements of the array after insertion are : \n");
    for(int i=0;i<=n;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");
    return 0;

}