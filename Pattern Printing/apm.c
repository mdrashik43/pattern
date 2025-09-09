#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        /* code */
        int a = 65 ;
        int b = 65 +i-2;
        for (int l = 1; l <= n-i; l++)
        {
            /* code */
            printf(" ");
        }
        
        for (int j = 1; j <= i; j++)
        {
            /* code */
            printf("%c",a);
            a++ ;
        }
        for (int k = 1; k <= i-1; k++)
        {
            /* code */
            printf("%c",b) ;
            b--;

        }
        
        printf("\n");
        

    }
    return 0;
    
}