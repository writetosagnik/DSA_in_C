#include <stdio.h>
#include <stdlib.h>

int main() {
    // Your code here
    int row1, row2;
    int column1, column2;
    printf("Enter the number of rows and columns for 1st matrix : \n");
    scanf("%d %d", &row1, &column2);
    printf("Enter the number of rows and columns for 2nd matrix : \n");
    scanf("%d %d", &row2, &column2);

    //array dimensions are same
    // if((row1!=row2)||(column1!=column2)){
    //     printf("Matrix dimensions are not same!! \nAddition not possible.\n");
    //     exit(0);
    // }

    //array declaration of set size
    int matrix1[row1][column1];
    int matrix2[row2][column2];


    //inserting values into matrix 1
    printf("Enter the elements for the first matrix : \n");
    for(int i=0;i<row1;i++){
        for(int j=0;j<column1;j++){
            scanf("%d",&matrix1[i][j]);
        }
    }

    //inserting values into matrix 2
    printf("Enter the elements for the second matrix : \n");
    for(int i=0;i<row2;i++){
        for(int j=0;j<column2;j++){
            scanf("%d",&matrix2[i][j]);
        }
    }

    int summatrix[row1][column1];

    for(int i=0;i<row2;i++){
        for(int j=0;j<column2;j++){
            summatrix[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    printf("The addition of both the matrices : \n");
    for(int i=0;i<row1;i++){
        for(int j=0;j<column1;j++){
            printf("%d\t",summatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}