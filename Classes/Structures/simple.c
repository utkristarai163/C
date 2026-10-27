//Simple structure programming
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void main()
{
    struct student //local initialization
    {
        int   id;
        char  name[20];
        float percentage;
    } record={1, "Raju", 86.5};

    printf("ID is %d\n",record.id);
    printf("Name is %s\n",record.name);
    printf("Percentage is %f\n",record.percentage);
}
