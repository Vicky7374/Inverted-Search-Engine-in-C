#include"header.h"


int search_database(hash_t *hash_table)
{
    int capacity=16,i=0;
    printf("Enter word you want to search: ");
    char *str=malloc(sizeof(char)*capacity);
    if(str == NULL)
    return FAILURE;
    int ch;
    // Skip leading whitespace/newlines left in stdin buffer
    while ((ch = getchar()) != EOF && isspace(ch));
   
    while (!isspace(ch))//is space contain \n,\r,' ',\t,\v,\f(page break)
    {
        str[i++]=ch;
        ch=getchar();
        if(i>capacity-2)
        {
            capacity=capacity*2;
            char *temp=realloc(str,sizeof(char)*capacity);
            if(temp==NULL)
            {
                free(str);
                return FAILURE;
            }
            str=temp;
        }
    }
    str[i]='\0'; // at last null
    int key = isalpha(str[0]) ? (tolower(str[0]) - 'a') : 26;
    main_node* temp=hash_table[key].link;
    while (temp)
    {
        if(strcmp(temp->word_name,str)==0)
        {
            sub_node*temp_=temp->slink;
            printf("\nThe WORD '%s' is present in %d files","str",temp->file_count);
            while(temp_)
            {
                printf("\n%s -> %d",temp_->file_name,temp_->word_count);
                temp_=temp_->link;
            }
            free(str);
            return SUCCESS;

        }
        temp=temp->mlink;
    }
    printf("\nWord '%s' not found in database.\n", str);
    free(str);
    return FAILURE;

}