#include<stdio.h>

int main(){
    int n,temp;
    printf("Give the size of array\n");
    scanf("%d",&n);
    int arr[n]; 
     printf("Give the element of array\n");
    for(int i=0;i<n;i++){
       
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                for(int k=j;k<n-1;k++){
                    arr[k]=arr[k+1];
                }
                n--;
                j--;
            }
        }
    }
            printf("New array is:\n");

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}