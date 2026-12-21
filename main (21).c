#include <stdio.h>
#include<string.h>
struct address
{
    char district[50];
    char city[50];
    int door_no;
};
struct employee
{
    int id;
    char name[80];
    char role[100];
    long int ph_num;
    long int salary;
    struct address location; 
};
int main()
{
    struct employee e1={100,"karthikeyini","software_engineer",4892092372,950000,{"tirupur","palladam",12}};
    printf("employee details\n");
    printf("id:%d\n",e1.id);
    printf("name:%s\n",e1.name);
    printf("role:%s\n",e1.role);
    printf("ph_num:%ld\n",e1.ph_num);
    printf("salary:%ld\n",e1.salary);
    printf("district:%s\n",e1.location.district);
    printf("city:%s\n",e1.location.city);
    printf("door_no:%d\n",e1.location.door_no);
    struct employee *ptr;
    ptr=&e1;
    printf("salary:%d\n",ptr->salary);
    printf("id:%d\n",ptr->id);
    ptr->salary=100000;
    ptr->id=101;
    printf("updated salary:%d\n",ptr->salary);
    printf("updated id:%d\n",ptr->id);
    
}