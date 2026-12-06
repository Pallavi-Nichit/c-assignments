//program to accept the details of N employees using an array of structures and display the stored employee information.
#include <stdio.h>
struct Employee {
    int empId;
    char name[50];
    float salary; 
};
int main() {
    struct Employee emp[50];
    int n,i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Employee ID:\n ");
        scanf("%d", &emp[i].empId);
        printf("Name:\n ");
        scanf("%s", emp[i].name);
        printf("Salary: \n");
        scanf("%f", &emp[i].salary);
    }
    printf("\n--- Employee Details ---\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID     : %d\n", emp[i].empId);
        printf("Name   : %s\n", emp[i].name);
        printf("Salary : %.2f\n", emp[i].salary);
    }
    return 0;
} 

