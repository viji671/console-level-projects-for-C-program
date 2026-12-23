#include <stdio.h>
#include<stdlib.h>

int main()
{
    int n=5;
   
    int *arr;
    arr=(int*)calloc(n,sizeof(int));
    if(arr==NULL){
        printf("Memory not allocated\n");
    }
    else{
        for(int i=0;i<n;i++){
         arr[i]=i+1;
           
        }
        for(int i=0;i<n;i++){
            printf("%d",arr[i]);
        }
       
       
        int n=8;
        arr=realloc(arr,n*sizeof(int));
        for(int i=5;i<n;i++){
         arr[i]=i+1;
           
        }
        for(int i=5;i<n;i++){
            printf("%d",arr[i]);
        }
        free(arr);
    }
 
    return 0;
}


