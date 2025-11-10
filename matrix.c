#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// populating matrices
void populate_matrix(int rows, int columns, int matrix[rows][columns]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            matrix[i][j] = rand() % 10;
        }
    }
}

// displaying matrices
void display_matrix(int rows, int columns, int matrix[rows][columns]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    // initializing matrix variables
    int rows_A, columns_A, rows_B, columns_B;

    // registering user input
    printf("Enter number of rows of matrix A: "); scanf("%d", &rows_A);
    printf("Enter number of columns of matrix A: "); scanf("%d", &columns_A);
    printf("Enter number of rows of matrix B: "); scanf("%d", &rows_B);
    printf("Enter number of columns of matrix B: "); scanf("%d", &columns_B);

    printf("\n");

    //
    int data_A[rows_A][columns_A], data_B[rows_B][columns_B];

    // random number generator
    srand(time(NULL));

    // populating matrix A:
    populate_matrix(rows_A, columns_A, data_A);

    // printing matrix A
    printf("Matrix A is of size %d by %d\n", rows_A, columns_A);
    display_matrix(rows_A, columns_A, data_A);

    printf("\n\n");

    //populating matrix B
    populate_matrix(rows_B, columns_B, data_B);

    // displaying matrix B
    printf("Matrix B is of size %d by %d\n", rows_B, columns_B);
    display_matrix(rows_B, columns_B, data_B);

    printf("\n\n");

    // checking if matrix multiplication is possible
    if (columns_A != rows_B) {
        printf("Matrix multiplication not possible\nRows of B (%d) not equal columns of A (%d)\n", rows_B, columns_A);
        return 1;
    }

    printf("Multiplication possible\nRows of B (%d) equal columns of A (%d)\n\n", rows_B, columns_A);

    // declaring resultant matrix
    int result[rows_A][columns_B];

    // initializing the resultant matrix
    for (int i = 0; i < rows_A; i++) {
        for (int j = 0; j < columns_B; j++) {
            result[i][j] = 0;
        }
    }

    // performing the multiplication logic
    for (int i = 0; i < rows_A; i++) {
        for (int j = 0; j < columns_B; j++) {
            for (int k = 0; k < columns_A; k++) {
                result[i][j] += data_A[i][k] * data_B[k][j];
            }
        }
    }

    // displaying results
    printf("resultant matrix is of size %d by %d\n", columns_A, rows_B);
    display_matrix(rows_A, columns_B, result);

    printf("\n");

    return 0;
}
