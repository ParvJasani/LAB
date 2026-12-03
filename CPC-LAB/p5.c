#include<stdio.h>
#include<string.h>

int main(){
    int n,i,var;
    printf("num");
    scanf("%d",&n);

    for(;n!=0;){
        var=n%10;
        n=n/10;
        printf("%d",var);
    }
}