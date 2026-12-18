#include<stdio.h>
#include<string.h>
struct Address{
    int doorNo;
    char city[30];
    int pincode;
};
struct Employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};
int main(){
    struct Employee e1={
        101,
        "VIJI",
        80000,
        {25,"Tiruppur",641654}
    };
    printf("EMPLOYEE DETAILS\n");
    printf("ID:%d\n",e1.id);
    printf("NAME:%s\n",e1.name);
    printf("salary:%2f\n",e1.salary);
    printf("\nADDRESS DETAILS\n");
    printf("Door number:%d\n",e1.address.doorNo);
    printf("City:%s\n",e1.address.city);
    printf("Pincode:%d\n",e1.address.pincode);
    return 0;
}

