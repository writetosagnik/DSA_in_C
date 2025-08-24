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
    

    printf("The elements of the array before deletion are : \n");
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");

    int pos;
    printf("Enter the position for deletion : \n");
    scanf("%d",&pos);

    for(int i=pos;i<n;i++){
        if(i==n-1){
            arr[i]=0;
            break;
        }
        arr[i]=arr[i+1];
    }
    n--;

    printf("The elements of the array after deletion are : \n");
    for(int i=0;i<=n;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");
    return 0;

}