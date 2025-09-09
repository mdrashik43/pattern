#include<stdio.h>

int main(){
    int n,i,j;
    printf("Enter the number :");
    scanf("%d",&n) ;
    for (i = 1; i <= n; i++)
    {
        /* code */
        for (j = 1;j<= i; j++)
        {
            /* code */
            printf("*");
        }
        printf("\n") ;
        
    }
    
}