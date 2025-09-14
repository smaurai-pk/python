#include<stdio.h>
struct student{
    char name[20];
    int roll;
    float marks;
};
int main(){
    struct student s1={"John Doe", 101, 85.5};
    struct student s2={"Jane Smith", 102, 90.0};
    struct student s3={"Alice Brown", 103, 78.5};
    struct student s4={"Bob White", 104, 88.0};
    printf("%-15s %-2s %-6s\n", "name", "roll", "marks");
    printf("%-15s %-2d %-6.2f\n", s1.name, s1.roll, s1.marks);
    printf("%-15s %-2d %-6.2f\n", s2.name, s2.roll, s2.marks);
    printf("%-15s %-2d %-6.2f\n", s3.name, s3.roll, s3.marks);
    printf("%-15s %-2d %-6.2f\n", s4.name, s4.roll, s4.marks);
    return 0;
}
