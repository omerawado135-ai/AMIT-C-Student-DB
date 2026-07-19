#include <stdio.h>
#include <stdlib.h>
#include "STD.h"
#include "SDB.H"


uint8 count=0;

student* head=NULL;
student* temp=NULL;

bool SDB_IsFull()   // this function it check if the database is full or not
{
    if(count==10)
        return true;
    else
        return false;
}
uint8 SDB_GetUsedSize() //this function it get number of student in database
{
    uint8 i=0;
    student* count_num=head;
    while(count_num!=NULL)
    {
        i++;
        count_num=count_num->next;
    }
    return i;
}
bool SDB_AddEntry() //this function it add an element database
{
    if(!SDB_IsFull())
    {
        printf("\n please enter your data \n");
        student* new_node=(student*)malloc(sizeof(student));
        scanf("%d",&new_node->Student_ID);
        scanf("%d",&new_node->Student_year);
        scanf("%d",&new_node->Course1_ID);
        scanf("%d",&new_node->Course1_grade);
        scanf("%d",&new_node->Course2_ID);
        scanf("%d",&new_node->Course2_grade);
        scanf("%d",&new_node->Course3_ID);
        scanf("%d",&new_node->Course3_grade);
        new_node->next=NULL;
        count++;
        if(count==1)
            head=new_node;
        else
        {
            temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=new_node;
        }
        return true;
    }
    else if(count==10)
    {
        printf("\n the database is full \n");
        return false;
    }
    else{
    }
}
void SDB_DeletEntry(uint32 id)  //this function it delete node of data from database by search about the node from the id which pass to it
{
    if(count!=0)
    {
        student* search=head;
        while(search!=NULL)
        {
            if(search->Student_ID==id)
            {
                if(search==head)
                {
                    head=head->next;
                    free(search);
                    search=NULL;
                    printf("\n the data of student was removed \n");
                    return ;
                }
                else if(count==SDB_GetUsedSize())
                {
                    free(search);
                    search=NULL;
                    printf("\n the data of student was removed \n");
                    return ;
                }
                else
                {
                    student* curr=head;
                    while(curr!=NULL)
                    {
                        if(curr->next=search)
                        {
                            curr->next=search->next;
                            free(search);
                            search=NULL;
                            printf("\n the data of student was removed \n");
                            return ;
                        }
                    }

                }
                search=search->next;
            }

        }
        count--;
    }
    printf("\n the id which you enter is not found in database \n");
    return ;
}
bool SDB_ReadEntry (uint32 id) //thi function it print all data of the student by search about his id
{
    if(count!=0)
    {
        student* read=head;
        while(read!=NULL)
        {
            if(read->Student_ID==id)
            {
                printf("\n the data of the student[%d] ",count);
                printf("\n the student id = %d ",read->Student_ID);
                printf("\n the student  year = %d ",read->Student_year);
                printf("\n the Course1  ID = %d ",read->Course1_ID);
                printf("\n the Course1  grade = %d ",read->Course1_grade);
                printf("\n the Course2  ID = %d ",read->Course2_ID);
                printf("\n the Course2  grade = %d ",read->Course2_grade);
                printf("\n the Course3  ID = %d ",read->Course3_ID);
                printf("\n the Course3  grade = %d ",read->Course3_grade);

                return 1;

            }
            read=read->next;
        }
    }
    else
    {
    }
    printf("\n the id which you enter is not found in database \n");
    return 0;

}
void SDB_GetList(uint8  count, uint32 * list)  //this function it get full the list by push inside it the ids of the student inside database
{
    if(count!=0)
    {
        uint8 i;
        student* store=head;
        for(i=0; i<count; i++)
        {
            list[i]=store->Student_ID;
            store=store->next;
        }
        printf("\n the list of ids in database : ");
        for(i=0; i<count; i++)
        {
            printf("%d\t",list[i]);
        }
        printf("\n");
    }
    else
    {
        printf("\n there is not data any in database \n");
    }

}
bool SDB_IsIdExist(uint32 id)  //this function it check if the id that it was pass to it
{
    if(count==0)
    {
        printf("\n the database is empty \n");
        return 0;
    }
    else
    {
        student* search=head;
        while(search!=NULL)
        {
            if(search->Student_ID==id)
                return true;
            search=search->next;
        }
        printf("\n the id which you enter is not found in database \n");
        return false;
    }
}
