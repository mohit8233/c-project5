#include <stdio.h>

int main(){

  int rows, cols;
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

    int max = a[0][0];
    for (int  i = 0; i < rows ; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (a[i][j]>max){
                max = a[i][j];
            }
        }
        
    }
    printf("The large number is : %d",max);

    return 0;


}