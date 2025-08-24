#include <stdio.h>
#include <stdlib.h>

#define ROW 10
#define COLUMN 10

int main() {
    // Your code here
    int row;
    int column;
    printf("Enter the number of rows and columns : \n");
    scanf("%d %d", &row, &column);

    //run-time declaration of 2D array
    int array_2d[row][column];

    //inserting data into the 2D array
    printf("Enter the elements of the 2D array : \n");
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < column; j++) {
            scanf("%d", &array_2d[i][j]);
        }
    }
    //traversing the 2D array and printing it out.
    printf("Entered 2D array : \n");
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < column; j++) {
            printf("%d\t", array_2d[i][j]);
        }
        printf("\n");
    }
    return 0;
}