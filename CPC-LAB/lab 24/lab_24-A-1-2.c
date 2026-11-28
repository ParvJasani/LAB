#include<stdio.h>
#include<stdlib.h>
void main(){
    int *a,*b,*sum;
    int n;
   
    b=(int*)malloc(sizeof(int));
    sum=(int*)malloc(sizeof(int));
    *b=16;
    *sum=0;
    printf("how many numbers you have to add");
    scanf("%d",&n);
a=(int*)malloc(sizeof(int)*n);

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        *sum=*sum+a[i];
    }
    printf("b before value %d\n",*b);
    printf("sum before value %d\n",*sum);

free(a);
free(sum);
    printf("b after value %d\n",*b);
    printf("sum after value %d\n",*sum);
}