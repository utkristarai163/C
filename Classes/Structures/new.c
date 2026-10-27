//Array of structure
#include <stdio.h>
#include <string.h>

struct student
{
    int   id;
    char  name[20];
    float percent;
};

void main()
{
    int    i;
    struct student record[20];
    int    n;

    printf("Enter number of students(<20):");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        record[i].id=i+1;

        printf("\nSTUDENT:%d\nEnter name:",i+1);
        scanf("%s",record[i].name);

        printf("Enter percentage:");
        scanf("%f",&(record[i].percent));
    }

    printf("\n//////////////////////////////////////////////////////\n\n");

    for(i=0;i<n;i++)
    {
        printf("Record of student:%d\n",record[i].id);
        printf("Name:%s\n",record[i].name);
        printf("Percentage:%f\n",record[i].percent);
        printf("\n");
    }
}

