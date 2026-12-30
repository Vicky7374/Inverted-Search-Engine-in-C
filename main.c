#include"header.h"

void create_hash_table(hash_t hash_table[], int size)
{
    for (int i = 0; i < size; i++)
    {
        hash_table[i].index = i;
        hash_table[i].link = NULL;
    }
}
int main(int argc,char*argv[])
{
    if(argc<=1)
    {
        printf("1");
        return FAILURE;
    }
    
    s_list* head=NULL;//for storing files name
    hash_t hash_table[27];//this is better then *hash_table[27] here i need to use malloc for all
    create_hash_table(hash_table, 27);// i am taking standard size 27(A-Z & special char)
    
    int create_database_flag=0;
  
    if(validate_n_store(argc,argv,&head)==SUCCESS)
    printf("VALIDATE SUCCESSFULLY DONE");
    else
    {
        printf("FAILED....\n");
        return FAILURE;
    }
    int choice;
    do{
        printf("\n1.Create database\n2.Display Database\n3.Search Database\n");
        printf("4.Update Database\n5.Save Database\n6.EXIT\nENTER YOUR CHOICE: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:if(create_database_flag==0)
                   create_database(&head, hash_table);//storing all file content
                   else
                   printf("Create database already done");
                   create_database_flag=!create_database_flag;
                break;
            case 2:print_database(hash_table);
                break;
            case 3:search_database(hash_table);
                break;
            case 4:if(create_database_flag==0)
                   update_database(hash_table,&head);//if create already done then update will add
                   else                        //duplicate data
                   printf("\nCreate database already selected (database not empty)");
                break;
            case 5:save_database(hash_table);
                break;
            case 6:printf("Exiting...\n");
                break;
            default:printf("Invalid option choosen");
                break;
        }
        
    }while(choice!=6);
    
    //print_list(head);


}