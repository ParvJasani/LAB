#include<stdio.h>

int main(){
    int n, count = 0;
    printf("Give the size of array\n");
    scanf("%d", &n);
    int arr[n]; 
    
    printf("Give the elements of array\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i < n - count; i++){
        if(arr[i] == 0){
            for(int j = i; j < n - 1; j++){
                arr[j] = arr[j+1];
            }
            count++;
            i--;
        }
    }
 
    for(int i = 0; i < count; i++){
        arr[n - i - 1] = 0;
    }
    
    printf("New array is:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    
    return 0;
}