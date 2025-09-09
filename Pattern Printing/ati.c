#include<stdio.h>

int main(){
    int n,a;
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        /* code */
        a = 65 ;
        for (int j = 1; j <= n-i; j++)
        {
            /* code */
            printf(" ") ;
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%c",a);
            a++;
        }
        
        printf("\n") ;
        
    }
    
}