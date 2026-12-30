#include"header.h"

int check_duplicate(char*argv,s_list **head)
{
    s_list*temp=*head;
    while(temp)
    {
        if(strcmp(temp->file_name,argv)==0)
        return 0;
        else
        temp=temp->link;
    }
    return 1;
}
int validate_n_store(int argc,char * argv[],s_list**head)
{
    for(int i=1;i<argc;i++)
    {
        int len=strlen(argv[i]);
        if(len>5 && argv[i][len-1]=='t' && argv[i][len-2]=='x'&& argv[i][len-3]=='t'&&argv[i][len-4]=='.')
        {
            //do nothing
        }else
        return FAILURE;
        FILE*fp=fopen(argv[i],"r");
        if(fp==NULL)                // if file not present
        return FAILURE;
        fseek(fp,SEEK_END,0);
        if(ftell(fp)==0 ||ftell(fp)==1 ) // if file empty
        return FAILURE;
        if(check_duplicate(argv[i],head)==0)  //if duplicate
        continue;

        insert_at_last(head,argv[i]); // all condition passes so store

        
    }
    return SUCCESS;
    
}