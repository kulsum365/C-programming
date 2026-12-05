#include<stdio.h>
struct student
{
    char stud_name[30];
    int rollno;
    char gender;
    int marks[3];
    float avg;
};
int main()
{
int i, sum=0;
struct student s1;
printf("enter details of student :\n");
printf("enter name of the student :\n");
fflush(stdin);
gets(s1.stud_name);
printf("enter roll number of the student :");
scanf("%d",&s1.rollno);
fflush(stdin);
printf("enter the gender\n");
scanf("%c",&s1.gender);
printf("enter te marks of the student :\n");
for(i=0;i<3;i++)
{
    scanf("%d",&s1.marks[i]);
    sum=sum+s1.marks[i];
}
s1.avg=sum/3.0;
printf("the details of the student are :\n");
printf("name of te student :%s\n",s1.stud_name);
printf("roll no of the student :%d\n",s1.rollno);
printf("gender of the student :%c\n",s1.gender);
printf(" average marks of the student :%f",s1.avg);
return 0;
}




