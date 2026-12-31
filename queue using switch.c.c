#include <stdio.h>
#include<stdlib.h>
int arr[10000];
int front = 0;
int end = -1;

void insertatend(int value) {
    end++;
    arr[end] = value;
    printf("Inserted value:%d\n",arr[end]);
}

void deleteatfront() {
    front++;
}

void peek() {
 printf("Top value:%d\n", arr[front]);
}

int main() {
   int op_count=0;
   scanf("%d",&op_count);
   for(int i=0;i<op_count;i++)
   {
       int op=0;
       scanf("%d",&op);
       switch(op)
       {
        case 1:
           int data=0;
           scanf("%d",&data);
           insertatend(data);
           break;
        case 2:
           deleteatfront();
           break;
        case 3:
           peek();
           break;
        case 4:
           return 0;
       }
   }
}


