
#include <stdio.h>

// Function for Matrix Addition
void addition(int a[10][10], int b[10][10], int r, int c)
{
    int i, j, sum[10][10];

    printf("\nAddition of Matrices:\n");

    for(i=0; i<r;i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] =a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}
// function for Matrix Multiplication
void multiplication(int a[10][10], int b[10][10], int r1, int c1, int c2)
{
    int i, j, k,mul[10][10];

    printf("\nMultiplication of Matrices:\n");

    for(i = 0; i<r1; i++)
    {
        for(j = 0; j<c2; j++)
        {
            mul[i][j]=0;

            for(k = 0; k<c1; k++)
            {
                mul[i][j] = mul[i][j] + a[i][k] * b[k][j];
            }

            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
}
// Function for Matrix Transpose
void transpose(int a[10][10], int r, int c)
{
    int i,j;
    printf("\nTranspose of Matrix:\n");
    for(i=0;i<c; i++)
    {
        for(j=0;j<r;j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int i, j;
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    printf("\nEnter first matrix elements:\n");
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nEnter second matrix elements:\n");
    for(i=0;i<r2;i++)
    {
        for(j=0; j<c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    if(r1 == r2 && c1 == c2)
    {
        addition(a,b,r1,c1);
    }
    else
    {
        printf("\nAddition is not possible.\n");
    }
    if(c1 == r2)
    {
     multiplication(a,b,r1,c1,c2);
    }
    else
    {
    printf("\nMultiplication is not possible.\n");
    }

    transpose(a,r1,c1);

    return 0;
}

