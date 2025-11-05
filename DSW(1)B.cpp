#include <stdio.h>
struct employee {
    int id;
    char name[10];
    float salary;
} ;
int main() {
    struct employee e1,e2;
    printf("Enter employee name,id and salary :\n");
    scanf("%s %d %f",&e1.name,&e1.id,&e1.salary);
    e2 = e1;
    printf("Employee name : %s\n",e2.name);
    printf("Id : %d\n",e2.id);
    printf("Salary : %.2f",e2.salary);
    return 0;
}
