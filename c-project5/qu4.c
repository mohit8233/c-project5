#include <stdio.h>

int main(){

  int rows, cols, row,col;
    printf("enter array row size : ");
    scanf("%d", &rows);

    printf("enter array column size : ");
    scanf("%d", &cols);

    int a[rows][cols];

     printf("enter array element \n:");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("a[%d][%d] =", i, j);
            scanf("%d", &a[i][j]);
            
        }
    }

   int rowsum =0; 

   printf("enter row number");
   scanf("%d", &row);
   printf("Element of row : %d", row);
     for(int j = 0; j < cols; j++){
        printf("%d ", a[row][j]);
        rowsum += a[row][j];
    }
      printf("\n The sum of row  %d : %d\n", row, rowsum);

      int colsum =0;
    printf("\nEnter column number: ");
    scanf("%d", &col);
    printf("Elements of column : %d", col);
    for(int i = 0; i < rows; i++) {
        printf("%d ", a[i][col]);
        colsum += a[i][col];
    }
    printf("\nThe sum of column %d : %d\n", col, colsum);

    return 0;


}

