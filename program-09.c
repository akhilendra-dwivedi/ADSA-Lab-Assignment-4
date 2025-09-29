#include <stdio.h>
#include <stdlib.h>

struct two_d {
    int row;
    int col;
    int **data;
};

int main() {
    struct two_d matrix;

    printf("Enter number of rows: ");
    scanf("%d", &matrix.row);

    printf("Enter number of cols: ");
    scanf("%d", &matrix.col);
    matrix.data = (int **)malloc(matrix.row * sizeof(int *));
    if (matrix.data == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < matrix.row; i++) {
        matrix.data[i] = (int *)malloc(matrix.col * sizeof(int));
        if (matrix.data[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
    }

    printf("Enter all elements:\n");
    for (int i = 0; i < matrix.row; i++) {
        for (int j = 0; j < matrix.col; j++) {
            scanf("%d", &matrix.data[i][j]); 
        }
    }
    printf("All elements are:\n");
    for (int i = 0; i < matrix.row; i++) {
        for (int j = 0; j < matrix.col; j++) {
            printf("%d ", matrix.data[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < matrix.row; i++) {
        free(matrix.data[i]);
    }
    free(matrix.data);

    return 0;
}
