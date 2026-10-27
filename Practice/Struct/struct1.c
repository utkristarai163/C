//Pointer and arrays in structure
#include <stdio.h>
#include <string.h>

void main()
{
    struct identity
    {
        char name[20];
        int  age;
        char gender[20];
    }
    p[2], *ptr;

    ptr=p;

    strcpy((*ptr).name,"Mani");
    (*ptr).age=17;

    strcpy((*(ptr+1)).name,"Alia");
    (*(ptr+1)).age=18;


    if(ptr->age>(ptr+1)->age)
    printf("%s is older",ptr->name);

    else
    printf("%s is older",(ptr+1)->name);
}
