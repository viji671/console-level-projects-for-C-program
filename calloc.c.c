#include<stdlib.h>
#include<stdio.h>
int main(){
    int *arr,n;
    scanf("%d",&n);
    arr=(int*)calloc(n,sizeof(int));
    if(arr==NULL){
    printf("memory not allocate");
}
else{
    for(int i=0;i<n;i++){
        arr[i]=i+1;
    }
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
return 0;
}