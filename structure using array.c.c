#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[20];
    float mark;
};
int main()
{
    struct student s[3]={
        {201,"janani",85.5},
        {202,"karthika",92.0},
        {203,"viji",78.5}
    };
    printf("%ld %s %f\n",s[0].id,s[0].name,s[0].mark);
    printf("%ld %s %f\n",s[1].id,s[1].name,s[1].mark);
    printf("%ld %s %f\n",s[2].id,s[2].name,s[2].mark);
    
}
