//Passing struct pointer into fucntion
#include <stdio.h>
#include <string.h>

struct student
{
    int   id;
    char  name[20];
    float percentage;
};

void display(int*,struct student*);

int main()
{
    int i,n,*num;
    struct student record[20],*ptr;


    ptr=record;
    num=&n;

    printf("How many students:");
    scanf("%d",num);

    for(i=0;i<*num;i++)
    {
        printf("\n----------------------------");
        printf("\nEnter record for student ID:%d",i+1);
        (ptr+i)->id=i+1;
        printf("\nEnter name:");
        scanf("%s",(ptr+i)->name);
        printf("Enter percentage:");
        scanf("%f",&(ptr+i)->percentage);
    }
    printf("----------------------------");

    display(num,ptr);
    printf("\n");

    return 0;
}

void display(int *num, struct student *fun_ptr)
{
    int i;

    printf("\n%-4s|%-10s|%s\n","ID","NAME","PERCENT");
    for(i=0;i<*num;i++)
    printf("%-4d|%-10s|%f\n",(fun_ptr+i)->id,(fun_ptr+i)->name,(fun_ptr+i)->percentage);
}
