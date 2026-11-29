//File Handling
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

bool palin(FILE*);

int main()
{
    FILE *edit,*view;
    int  choice,flag=0;
    char text[200],append[200];

    for(;;)
    {
        if(flag!=0)
        break;

        printf("======================FILE EDITOR======================\n");
        printf("What would you like to do:\n1-View File\n2-Rewrite\n3-Append\n4-Check for palindrome\n5-Nothing\n6-Stop\n");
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

           printf("\nCURRENT FILE CONTENT:\n");
           while(fgets(text,sizeof(text),view)!=NULL)
           printf("%s",text);
           printf("\n");
           fclose(view);
           break;

           case 2:
           edit=fopen("FILES/file1.txt","w");

           if(edit==NULL)
           {
               printf("Error opening file.");
               return 1;
           }

           printf("\nENTER DATA:\n");
           fgets(text,sizeof(text),stdin);

           fputs(text,edit);
           fclose(edit);
           break;

           case 3:
           printf("\nENTER DATA TO APPEND:\n");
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
           view=fopen("FILES/file1.txt", "r");

           if(view == NULL)
           {
           printf("ERROR OPENING FILE");
           return 1;
           }

           if(palin(view))
           printf("\nText in file is palindrome\n\n");

           else
           printf("\nText in file is not palindrome\n\n");

           fclose(view);
           break;

           case 5:
           break;

           case 6:
           flag++;
           break;

           default:
           printf("\nINVALID CHOICE\nDEFUALTED TO 5\n\n");
           break;
        }
    }
    printf("End of program\n");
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
