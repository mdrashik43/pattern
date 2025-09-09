#include<stdio.h>

int main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n) ;
    for (int i = 1; i <= n; i++)
    {
        /* code */
        int a = i -1;
        for (int l = 1; l <= n-i; l++)
        {
            /* code */
            printf(" ");
        }
        
        for (int j = 1; j <= i; j++)
        {
            /* code */
            printf("%d",j);
        }
        for (int k = 1; k <= i-1; k++)
        {
            printf("%d",a);
            a--;
        }
        
        printf("\n");
        
    }
    
}