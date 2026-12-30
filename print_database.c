#include "header.h"

int print_database(hash_t *hash_table)
{
    printf("%-10s %-15s %-12s %-15s %-10s\n", "index", "word", "filecount", "filename", "wordcount");

    for (int i = 0; i < 27; i++)
    {
        if (hash_table[i].link != NULL)
        {
            main_node *temp = hash_table[i].link;

            while (temp)
            {
                sub_node *temp_ = temp->slink; // Reset sub_node pointer for each word

                if (temp_)
                {
                    printf("%-10d %-15s %-12d %-15s %-10d\n", i, temp->word_name, temp->file_count, temp_->file_name, temp_->word_count);
                    temp_ = temp_->link;
                }

                while (temp_)
                {
                    printf("%-10s %-15s %-12s %-15s %-10d\n", "", "", "", temp_->file_name, temp_->word_count);
                    temp_ = temp_->link;
                }

                temp = temp->mlink;
            }
        }
    }
    return SUCCESS;
}
