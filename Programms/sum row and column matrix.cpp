#include <stdio.h>
int main()
{
    int matrix[10][10];
    int i,j,r,c,sum=0;
     
    printf("Enter number of Rows :");
    scanf("%d",&r);
    printf("Enter number of Cols :");
    scanf("%d",&c);
 
    printf("\nEnter matrix elements :\n");
    for(i=0;i< r;i++)
    {
        for(j=0;j< c;j++)
        {
            printf("Enter element [%d,%d] : ",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
 
    printf("\nMatrix is :\n");
    for(i=0;i< r;i++)
    {
        for(j=0;j< c;j++)
        {
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");   /*new line after row elements*/
    }
     for (i = 0; i < r; ++i) 
        {
            for (j = 0; j < c; ++j) 
            {
                sum = sum + matrix[i][j] ;
            }
 
            printf("Sum of the %d row is = %d\n", i, sum);
            sum = 0;
        }
        sum = 0;
        for (j = 0; j < r; ++j) 
        {
            for (i = 0; i < c; ++i)
            {
                sum = sum + matrix[i][j];
            }
 
            printf("Sum of the %d column is = %d\n", j, sum);
            sum = 0;
 
        }
    return 0;   
}
