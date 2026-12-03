#include<stdio.h>
int fact(int n);
int main(){
    int n;
    printf("Enter number");
    scanf("%d",&n);
    int ans = fact(n);
    if(ans==1){
        printf("given number is prime");
    }
    else{
                printf("given number is not prime");

    }
}
int fact(int n){
    int count=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count>=1){
        return 0;
    }
    else{
        return 1;
    }
}