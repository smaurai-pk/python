#include<stdio.h>
#include<string.h>
struct student{
    int admission_no;
    int roll;
    char name[20];
    char classandsection[5];
    long int phone;

};
int main(){
    struct student s1={110,01,"Rahul","5A", 123984938};
    struct student s2={111,02,"rani","6B",435443646};
    struct student s3={112,10,"Ramesh","7C",454354548};
    struct student s4={113,21, "Sumit","5D",343332313};
    struct student students[]={s1,s2,s3,s4};
    int input_admnNo;
    int found=0;
    printf("Enter the admission no. of the student:");
    scanf("%d",&input_admnNo);
    for(int i=0;i<4;i++){
        if(input_admnNo==students[i].admission_no)
        {
            printf("student details:\n");
            printf("admission no.:%d\n", students[i].admission_no);
            printf("Roll no.:%d\n", students[i].roll);
            printf("Name: %s\n",students[i].name);
            printf("class & section: %s\n",students[i].classandsection);
            printf("phone no: %ld", students[i].phone);
            found=1;
            break;
        }
    }
    if(!found){
        printf("student with admission no: %d not found\n",input_admnNo);
    }
    return 0;
}
