#include<stdio.h>
#include<string.h>
struct student{
    long int reg_no;
    char name[20];
    char DOB[20];
};
int main()
{
    struct student s1={710725105063,"viji","13/4/2008"};
    struct student s2;
    s2.reg_no=710725105001;
    strcpy(s2.name,"ashok kumar");
    strcpy(s2.DOB,"26/9/2005");
    
    printf("%ld %s %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%ld %s %s\n",s2.reg_no,s2.name,s2.DOB);
    
    
}