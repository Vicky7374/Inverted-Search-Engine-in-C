#include "header.h"

int insert_at_last(s_list **head, char* data)
{
    s_list *new=malloc(sizeof(s_list));
    if(new==NULL)
    {
        return FAILURE;
    }
    new->file_name=data;
    new->link=NULL;
    if(*head==NULL)
    {
        *head=new;
        return SUCCESS;
    }else
    {
        s_list *temp=*head;
        while(temp->link!=NULL)
        {
            temp=temp->link;
        }
        temp->link=new;
        return SUCCESS;
    }
}