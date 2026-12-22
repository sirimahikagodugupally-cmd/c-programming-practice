#include <stdio.h>
#include <string.h>

struct student
{
    int roll_no;
    char name[30];
    float marks;
};

void addStudent(struct student s[], int *count){
if (*count>=50)
return;
printf("Enter roll_no,name,marks");
scanf("%d %s %f",&s[*count].roll_no,&s[*count].name,&s[*count].marks);
(*count)++;
printf("Student added");
}
void displayAll(struct student s[], int count){
    if(count==0)
    return;
    for(int i=0;i<count;i++){
        printf("\nstudent %d\nroll_no:%d\nname:%s\nmarks:%.1f",i+1,s[i].roll_no,s[i].name,s[i].marks);
    }
}
void searchByRoll(struct student s[], int count){
    int n;
    printf("Enter roll_no");
    scanf("%d",&n);
    for(int i=0;i<count;i++){
        if(n==s[i].roll_no){
            printf("Found");
            printf("Found: %d  %s  %.1f\n", s[i].roll_no, s[i].name, s[i].marks);
            break;
        }
    }
}
void highestMarks(struct student s[], int count){
float max=0;
for(int i=0;i<count;i++){
    if(s[i].marks>max){
        max = s[i].marks;
    }
}printf("Max marks = %.1f",max);
}
void classAverage(struct student s[], int count){
float sum=0;
for(int i=0;i<count;i++){
    sum += s[i].marks;
}printf("The Average is : %1.f",sum/count);
}

int main()
{
    struct student s[50];
    int count = 0;
    int choice;

    while (1)
    {
        printf("\n1. Add Student\n2. Display All\n3. Search by Roll\n");
        printf("4. Highest Marks\n5. Class Average\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: addStudent(s, &count); break;
            case 2: displayAll(s, count); break;
            case 3: searchByRoll(s, count); break;
            case 4: highestMarks(s, count); break;
            case 5: classAverage(s, count); break;
            case 6: return 0;
            default: printf("Invalid choice\n");
        }
    }
}

