#include"header.h"

void print_list(s_list *head)
{
	
	/* Cheking the list is empty or not */
	if (head == NULL)
	{
		//printf("INFO : List is empty\n");
	}
	else
	{
	    //printf("Head -> ");
	    while (head)		
	    {
		    /* Printing the list */
		    printf("%s ", head -> file_name);

		    /* Traversing in forward direction */
		    head = head -> link;
		    // if (head)
		    //     printf("> ");
	    }
    	// printf(" Tail\n");
		printf("\n");
    }
}