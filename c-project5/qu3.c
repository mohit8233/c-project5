#include <stdio.h>

int main (){

  int n ;
   printf("Enter array rows and cols size :");
   scanf("%d", &n);


  int a[n][n], b[n][n];
 printf("enter array element\n");
   for(int i = 0; i<n; i++)
   {
    for(int j =0; j<n; j++){
        printf("a[%d][%d] =",i,j);
         scanf("%d",&a[i][j]);
    }
    
    
   }

  for(int i = 0; i<n; i++)
   {
    for(int j =0; j<n; j++){
        b[j][i] = a[i][j];
    }
    
    
   }
     printf("The transpose matrix of array :\n");
     for (int i = 0; i < n; i++)
     {
        for (int  j = 0; j < n; j++)
        {
           printf("%d\t", b[i][j]);
        }
        printf("\n");
     }
     

    return 0;
}