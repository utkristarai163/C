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
    int i;
    struct student record[20]={{1,"Raju",86.5}, {2,"Surendra",90.5}, {3,"Thiyagu",81.5}};
    int 

    for(i=0;i<3;i++)
    {
        record[i].id=i+1;

        printf("Enter name:");
        scanf("%s",record[i].name);

        printf("Enter percentage:");
        scanf("%f",&(record[i].percent));

        printf("\n");
    }

/* OR

   //record for student 1
    record[0].id=1;
    strcpy(record[0].name,"Raju");
    record[0].percent=86.5;

    //record for student 2
    record[1].id=2;
    strcpy(record[1].name,"Surendra");
    record[1].percent=90.5;


    //record for student 3
    record[2].id=3;
    strcpy(record[2].name,"Thiyagu");
    record[2].percent=81.5;
*/

    for(i=0;i<3;i++)
    {
        printf("Record of student:%d\n",record[i].id);
        printf("Name:%s\n",record[i].name);
        printf("Percentage:%f\n",record[i].percent);
        printf("\n");
    }
}

