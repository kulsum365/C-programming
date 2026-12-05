#include<stdio.h>
#include<string.h>
struct student{
    char name[30];
    int rollnumber;
};
int main()
{
    char str1[30]="CBIT",str2[30];
    struct  student s1={"Kulsum",237},s2;
    strcpy(str2,str1);
    s2=s1;
    printf("contents of string str2=%s",str2);
    printf("contents of structure are:");
    printf("name of the student s2:%s",s2.name);
    printf("roll number of the student s2:%d",s2.rollnumber);
    return 0;
}