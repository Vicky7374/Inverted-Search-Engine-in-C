#include"header.h"

int save_database(hash_t *hash_table)
{
    //first open backup file to store the data
    FILE *fp=fopen("backup.txt","w");
    if(fp==NULL)
    return FAILURE;
   
    for(int i=0;i<27;i++)
    {
        if((hash_table[i].link)!=NULL)
        {
            main_node*temp=hash_table[i].link;
            while(temp)
            {
                fprintf(fp,"#%d;%s;%d;",i,temp->word_name,temp->file_count);
                sub_node*temp_=temp->slink;
                while(temp_)
                {
                    if(temp_->link==NULL)
                    fprintf(fp,"%s;%d#\n",temp_->file_name,temp_->word_count);
                    else
                    fprintf(fp,"%s;%d;",temp_->file_name,temp_->word_count);
                    temp_=temp_->link;
                }
                temp=temp->mlink;
                
            }
        }
    }
    fclose(fp);
    return SUCCESS;
    
}