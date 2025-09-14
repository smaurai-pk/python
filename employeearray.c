#include<stdio.h>
#include<string.h>

struct employee{
    char Empid[10];
    char Name[20];
    char Designation[20];
    char Department[20];
    int Salary;
};

int main()
{
    struct employee e1={"E001", "Alice Johnson", "Software Engineer", "IT", 60000};
    struct employee e2={"E002", "Bob Smith", "Data Analyst", "Analytics", 55000};
    struct employee e3={"E003", "Charlie Brown", "Project Manager", "Management", 70000};
    struct employee e4={"E004", "Diana Prince", "UX Designer", "Design", 65000};
    struct employee e5={"E005", "Eve adams", "HR Specialist", "Human Resources", 50000};
    struct employee e6={"E006", "reyan joe", "Marketing Manager", "Marketing", 58000};
    struct employee employees[6] = {e1, e2, e3, e4, e5, e6};

    char input_id[10];
    int found = 0;

    printf("Please enter the employee id: ");
    scanf("%s", input_id);

    for(int i = 0; i < 6; i++) {
        if(strcmp(input_id, employees[i].Empid) == 0) {
            printf("Employee details:\n");
            printf("ID: %s\n", employees[i].Empid);
            printf("Name: %s\n", employees[i].Name);
            printf("Designation: %s\n", employees[i].Designation);
            printf("Department: %s\n", employees[i].Department);
            printf("Salary: %d\n", employees[i].Salary);
            found = 1;
            break;
        }
    }

    if(!found) { 
        printf("Employee with ID %s not found.\n", input_id);
    }

    return 0;
}
