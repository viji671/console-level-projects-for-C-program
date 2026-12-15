/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    int a[5]={2,5,8,12,15};
    int sum=0;
    for(int i=0;i<=4;i++){
        sum=sum+a[i];
    }
    printf("%d",sum);
    return 0;
}