#include<stdio.h>
#include<string.h>

struct student
{
    int roll_no;
    char name[20];
    float marks;
};

int main()
{float max=0,avg=0;
    struct student s[5];
    for(int i=0;i<5;i++){
        printf("Enter details for student %d:\n", i+1);
        printf("Roll no: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks:");
        scanf("%f", &s[i].marks);
    }
    printf("\nStudent Details:\n");
    for(int i=0;i<5;i++){
        printf("Student %d:\n", i+1);
        printf("Roll no: %d ", s[i].roll_no);
        printf("Name: %s ", s[i].name);
        printf("Marks: %.1f\n", s[i].marks);
    }
for(int i=0;i<5;i++){
    if(s[i].marks>max){
        max=s[i].marks;
    }avg = avg + s[i].marks;}

avg=avg/5;
printf("\nMaximum marks: %.1f", max);
printf("\nAverage marks: %.1f", avg);

return 0;}
    
    
