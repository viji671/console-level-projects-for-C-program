#include<stdio.h>
int main(){
    int arr[]={1,2,6,9,13,5,8,};
    int target=10;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("Found");
            return 0;
        }
    }
    printf("Not found");
    return 0;
}