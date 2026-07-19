#include <stdio.h>
#include <stdlib.h>
#include "STD.h"
#include "SDB.H"

uint32 id;
uint32 list[10];

void SDB_APP()
{
    uint8 choice;
    while(1)
    {
        printf("===========welcome==========");
        printf("\n\n");
        printf("1. To add entry, enter 1 \n");
        printf("2. To get used size in database, enter 2 \n");
        printf("3. To read student data, enter 3 \n");
        printf("4. To get the list of all student IDs, enter 4 \n");
        printf("5. To check is ID is existed, enter 5 \n");
        printf("6. To delete student data, enter 6 \n");
        printf("7. To check is database is full, enter 7 \n");
        printf("8. To exit enter 0 \n");
        printf("please enter your choice ");
        scanf("%d",&choice);
        SDB_action(choice);
    }
}
void SDB_action(uint8 choice)
{
    switch(choice)
    {
    case 1:
        if(SDB_AddEntry())
            printf("\nthe data was added successful \n");
        else
            printf("\nthe data was not added successful \n");
        break;
    case 2:
        printf("\nthe number of student in database : %d \n",SDB_GetUsedSize());
        break;
    case 3:
        printf("\n please enter your id to find your data \n");
        scanf("%d",&id);
        if(SDB_IsIdExist(id))
        {
            SDB_ReadEntry(id);
            printf("\n this data of the id student which you enter \n");
        }
        else{
        }
        break;
    case 4:
        extern uint8 count;
        SDB_GetList(count,list);
        break;
    case 5:
        printf("\n please enter the id to check \n");
        scanf("%d",&id);
        if(SDB_IsIdExist(id))
            printf("\n the id which you enter is found in database \n");
        else{
        }
        break;
    case 6:
        printf("\n please enter id you want to delete \n");
        scanf("%d",&id);
        if(SDB_IsIdExist(id))
            SDB_DeletEntry(id);
        else{
        }
        break;
    case 7:
        if(SDB_IsFull())
            printf("\n the database is full \n");
        else
            printf("\n the database is not full \n");
        break;
    case 8:
        if(count==10)
            exit(0);
        else if(count>=3)
            exit(0);
        else
        {
            printf("\n the size of database is underflow \n");
            printf(" please enter more data \n");
        }
        break;
    default:
        break;

    }

}

