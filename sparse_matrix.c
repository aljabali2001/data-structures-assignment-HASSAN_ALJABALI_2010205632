#include <stdio.h>

int main() {
    int matrix[5][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0},
        {1, 0, 0, 0, 9}
    };

    int rows = 5, cols = 5, count = 0;

    for(int i=0;i<rows;i++)
        for(int j=0;j<cols;j++)
            if(matrix[i][j] != 0)
                count++;

    printf("Row Col Value\n");
    printf("%d   %d   %d\n", rows, cols, count);

    for(int i=0;i<rows;i++)
        for(int j=0;j<cols;j++)
            if(matrix[i][j] != 0)
                printf("%d   %d   %d\n", i, j, matrix[i][j]);

    return 0;
}