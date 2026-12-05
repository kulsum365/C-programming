#include<stdio.h>
struct book
{
    char name[50];
    char author[50];
    int pages;
};
int main()
{
    struct book b;
    printf("enter book name:");
    scanf("%s",&b.name);
    printf("enter author name and number of pages:");
    scanf("%s%d",&b.author,&b.pages);
    printf("book details are:\n");
    printf("book name: %s\n", b.name);
    printf("author name: %s\n", b.author);
    printf("number of pages: %d\n", b.pages);
    return 0;

}