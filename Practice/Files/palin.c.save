//Check if text in file is palindrome
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

bool palin(FILE*);

int main()
{
    FILE *edit,*view;
    int  choice;
    char text[200],append[200];

    printf("======================FILE EDITOR======================\n");
    printf("Would you like to edit file?\n1-View File\n2-Rewrite\n3-Append\n4-None\n");
    printf("Choice:");
    scanf("%d",&choice);
    getchar();

    switch(choice)
    {
       case 1:
       view=fopen("FILES/file1.txt","r");

       if(view==NULL)
       {
           printf("Error opening file.");
           return 1;
       }

       printf("CURRENT FILE CONTENT:\n");
       while(fgets(text,sizeof(text),view)!=NULL)
       printf("%s",text);
       fclose(view);
       break;

       case 2:
       edit=fopen("FILES/file1.txt","w");

       if(edit==NULL)
       {
           printf("Error opening file.");
           return 1;
       }

       printf("ENTER DATA:\n");
       fgets(text,sizeof(text),stdin);

       fputs(text,edit);
       fclose(edit);
       break;

       case 3:
       view=fopen("FILES/file1.txt","r");

       if(view==NULL)
       {
           printf("Error opening file.");
           return 1;
       }

       printf("CURRENT FILE CONTENT:\n");
       while(fgets(text,sizeof(text),view)!=NULL)
       printf("%s",text);
       fclose(view);

       printf("NOW ENTER DATA TO APPEND:\n");
       fgets(append,sizeof(append),stdin);

       edit=fopen("FILES/file1.txt","a");


       if(edit==NULL)
       {
           printf("Error opening file.");
           return 1;
       }

       fputs(append,edit);
       fclose(edit);
       break;

       case 4:
       break;

       default:
       printf("INVALID CHOICE\nDEFUALTED TO 3");
       break;
    }

    view=fopen("FILES/file1.txt", "r");

    if(view == NULL)
    {
        printf("ERROR OPENING FILE");
        return 1;
    }

    if(palin(view))
    printf("Text in file is palindrome\n");

    else
    printf("Text in file is not palindrome\n");

    fclose(view);

    return 0;
}

bool palin(FILE *fun_txt)
{
    char text[200],rev[200];
    int  len,i;

    fgets(text,sizeof(text),fun_txt);

    text[strcspn(text,"\n")]='\0';

    len=strlen(text);
    len--;

    for(i=0;text[i]!='\0';i++)
    {
        rev[i]=text[len];
        len--;
    }

    rev[i]='\0';

    if(strcmp(text,rev)==0)
    return true;

    else
    return false;
}
