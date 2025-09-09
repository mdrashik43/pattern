#include<stdio.h>
int main(){
    int n,i,j,a;
    scanf("%d",&n) ;
    for ( i = 1; i < n; i++)
    {
        a = 65 ;
        for ( j = 1; j <= i; j++)
        {
            /* code */
            if (i%2!=0)
            {
                printf("%d ",j);
            }
            else{
                printf("%c ",a);
            }
            a++ ;
            
        }
        printf("\n") ;
        
    }
    return 0;
    
}