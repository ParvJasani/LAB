#include<stdio.h>
#include<stdlib.h>
void main(){
    int *a,*b,sum;
    int n;
   
    sum=0;
    printf("how many numbers you have to add");
    scanf("%d",&n);
a=(int*)calloc(n,sizeof(int));

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    printf("sum before value %d\n",sum);

free(a);
}