#include <stdio.h>

int main()
{
    int n,var;
    printf("give number of rows");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {            
            if(i==j||j==1)
            printf("* ");
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    for(int i=n-1;i>=0;i--){
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
        for(int j=i-1;j>=0;j--){
            printf("* ");
        }
        printf("\n");
    }
}