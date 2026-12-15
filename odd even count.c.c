/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    int a[8]={1,2,3,5,6,7,8,9};
    int even=0;
    int odd =0;
    for(int i=0;i<=8;i++){
        if(a[i]%2==0){
            even ++;
        }
        else{
            odd ++;
        }
    }
        printf("even:%d\n",even);
        printf("odd :%d\n",odd);
    }