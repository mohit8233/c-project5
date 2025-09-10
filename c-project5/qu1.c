#include <stdio.h>

int main (){

  int n ;
   printf("Enter array size :");
   scanf("%d", &n);


   int a[n];
 printf("enter array element\n");
   for(int i = 0; i<n; i++)
   {
    printf("a[%d] =",i);
    scanf("%d",&a[i]);
    
   }


    printf("Nagative element of array:");
     for (int  i = 0; i < n; i++)
     {
        if(a[i]<0){
            printf("%d",a[i]);
        }
     }
     

    return 0;
}