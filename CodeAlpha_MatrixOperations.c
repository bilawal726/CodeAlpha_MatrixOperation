#include <stdio.h>

#define MAX 10

/* Function Prototypes */
void inputMatrix(int matrix[MAX][MAX], int rows, int cols);
void displayMatrix(int matrix[MAX][MAX], int rows, int cols);
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols);
void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int r1, int c1, int c2);
void transposeMatrix(int matrix[MAX][MAX], int rows, int cols);

int main()
{
    int A[MAX][MAX], B[MAX][MAX];
    int rows, cols;
    int r1, c1, r2, c2;
    int choice;

    do
    {
        printf("\n=====================================\n");
        printf("     CODEALPHA MATRIX OPERATIONS\n");
        printf("=====================================\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Matrix Transpose\n");
        printf("4. Exit\n");
        printf("=====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                printf("\nEnter number of rows: ");
                scanf("%d", &rows);

                printf("Enter number of columns: ");
                scanf("%d", &cols);

                printf("\nEnter elements of Matrix A:\n");
                inputMatrix(A, rows, cols);

                printf("\nEnter elements of Matrix B:\n");
                inputMatrix(B, rows, cols);

                printf("\nMatrix A:\n");
                displayMatrix(A, rows, cols);

                printf("\nMatrix B:\n");
                displayMatrix(B, rows, cols);

                printf("\nAddition Result:\n");
                addMatrices(A, B, rows, cols);

                break;

            case 2:

                printf("\nEnter rows of Matrix A: ");
                scanf("%d", &r1);

                printf("Enter columns of Matrix A: ");
                scanf("%d", &c1);

                printf("\nEnter rows of Matrix B: ");
                scanf("%d", &r2);

                printf("Enter columns of Matrix B: ");
                scanf("%d", &c2);

                if(c1 != r2)
                {
                    printf("\nMatrix multiplication is NOT possible.\n");
                    printf("Columns of Matrix A must equal Rows of Matrix B.\n");
                    break;
                }

                printf("\nEnter elements of Matrix A:\n");
                inputMatrix(A, r1, c1);

                printf("\nEnter elements of Matrix B:\n");
                inputMatrix(B, r2, c2);

                printf("\nMatrix A:\n");
                displayMatrix(A, r1, c1);

                printf("\nMatrix B:\n");
                displayMatrix(B, r2, c2);

                printf("\nMultiplication Result:\n");
                multiplyMatrices(A, B, r1, c1, c2);

                break;

            case 3:

                printf("\nEnter number of rows: ");
                scanf("%d", &rows);

                printf("Enter number of columns: ");
                scanf("%d", &cols);

                printf("\nEnter elements of Matrix:\n");
                inputMatrix(A, rows, cols);

                printf("\nOriginal Matrix:\n");
                displayMatrix(A, rows, cols);

                printf("\nTranspose Matrix:\n");
                transposeMatrix(A, rows, cols);

                break;

            case 4:

                printf("\nThank you for using Matrix Operations Program!\n");
                break;

            default:

                printf("\nInvalid choice! Please try again.\n");
        }

    }while(choice != 4);
        return 0;
}

/* Function to input matrix */
void inputMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

/* Function to display matrix */
void displayMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%6d", matrix[i][j]);
        }
        printf("\n");
    }
}

/* Function for matrix addition */
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int rows, int cols)
{
    int sum[MAX][MAX];
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    displayMatrix(sum, rows, cols);
}

/* Function for matrix multiplication */
void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int r1, int c1, int c2)
{
    int result[MAX][MAX];
    int i, j, k;

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    displayMatrix(result, r1, c2);
}

/* Function for matrix transpose */
void transposeMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int transpose[MAX][MAX];
    int i, j;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            transpose[j][i] = matrix[i][j];
        }
    }

    displayMatrix(transpose, cols, rows);
}
