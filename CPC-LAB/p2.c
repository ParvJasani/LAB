#include<stdio.h>
int per(int n);
int main(){
    int n;
    printf("Enter number");
    scanf("%d",&n);
    int ans = per(n);
    if(ans==1){
        printf("perfect");
    }
    else{
        printf("Not perfect");
    }
}
int per(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            sum=i+sum;
        }
    }
    if(sum==n){
        return 1;
    }
    else{
        return 0;
    }
}