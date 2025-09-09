#include<stdio.h>
int main(){
    int n,j ;
    scanf("%d",&n) ;
    for (int i = 1; i <= n; i++)
    {
        /* code */
        for (int j = 1; j <= n-i; j++)
        {
            /* code */
            printf(" ");
        }
        for (int k = 1; k <= 2*i-1; k++)
        {
            printf("%d",k);
        }
        printf("\n");
        
        
    }
    return 0 ;
    
}