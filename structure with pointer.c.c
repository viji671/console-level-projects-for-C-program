#include<stdio.h>
#include<string.h>
struct Student{
    int id;
    char name[30];
    float mark;
};
int main(){
    struct Student s1={
        101,"VIJI",89.5
    };
    //Create structure pointer
    struct Student*ptr;
    //Store the address of s1
    ptr=&s1;
    printf("STUDENT DETAILS\n");
    printf("ID:%d\n",ptr->id);
    printf("Name:%s\n",ptr->name);
    printf("Mark:%2f\n",ptr->mark);
    //Update mark using pointer
    ptr->mark=95.0;
    printf("\nUpdated Mark:%2f\n",s1.mark);
    return 0;
}

