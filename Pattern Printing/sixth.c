#include<stdio.h>
int main(){
    int n,i,j ;
    scanf("%d",&n) ;
    for (i = 1; i <=n; i++)
    {
        /* code */
        for (j = 1; j <=i; j++)
        {
            /* code */
            printf("%d",j);
        }
        printf("\n");
        
    }
    return 0;
}