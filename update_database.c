#include "header.h"

void deletnode(char *filename, s_list **head)
{
    if (*head == NULL)
        return;

    s_list *temp = *head;
    s_list *prevtemp = NULL;

    while (temp)
    {
        if (strcmp(temp->file_name, filename) == 0)
        {
            if (temp == *head)
            {
                *head = temp->link; // Update head if first node matches
            }
            else
            {
                prevtemp->link = temp->link; // Bypass middle/last node
            }

            free(temp);
            return; // Exit safely without touching freed memory
        }
        prevtemp = temp;
        temp = temp->link;
    }
}

void remove_duplicate_file(hash_t *hash_table, s_list **head)
{
    for (int i = 0; i < 27; i++)
    {
        if (hash_table[i].link != NULL)
        {
            main_node *temp = hash_table[i].link;
            while (temp)
            {
                sub_node *temp_ = temp->slink;
                while (temp_)
                {
                    deletnode(temp_->file_name, head);
                    temp_ = temp_->link;
                }
                temp = temp->mlink;
            }
        }
    }
}

void create_first_sub_n_main_node_(char *file_name, char *str, main_node **hash_nodelink, int filecount, int wordcount)
{
    main_node *m_node = malloc(sizeof(main_node));
    sub_node *s_node = malloc(sizeof(sub_node));

    *hash_nodelink = m_node;
    int len = strlen(str);
    m_node->file_count = filecount;
    char *arr = malloc(len + 1);
    strcpy(arr, str);
    m_node->word_name = arr;
    m_node->mlink = NULL;
    m_node->slink = s_node;

    s_node->file_name = file_name;
    s_node->word_count = wordcount;
    s_node->link = NULL;
}

void create_node(hash_t *hash_table, int key, char *word, int filecount, char *filename, int word_count)
{
    if (hash_table[key].link == NULL)
    {
        create_first_sub_n_main_node_(filename, word, &hash_table[key].link, filecount, word_count);
        return;
    }

    main_node *temp = hash_table[key].link;
    main_node *prevtemp = NULL;

    while (temp)
    {
        if (strcmp(temp->word_name, word) == 0)
        {
            sub_node *temp_ = temp->slink;
            sub_node *prevtemp_ = NULL;

            while (temp_)
            {
                if (strcmp(temp_->file_name, filename) == 0)
                {
                    temp_->word_count = word_count;
                    return;
                }
                prevtemp_ = temp_;
                temp_ = temp_->link;
            }

            sub_node *new_sub = malloc(sizeof(sub_node));
            prevtemp_->link = new_sub;
            new_sub->link = NULL;
            new_sub->file_name = filename;
            new_sub->word_count = word_count;
            temp->file_count = filecount;
            return;
        }
        prevtemp = temp;
        temp = temp->mlink;
    }

    // Link to prevtemp->mlink (not &prevtemp)
    create_first_sub_n_main_node_(filename, word, &prevtemp->mlink, filecount, word_count);
}

int update_database(hash_t *hash_table,s_list**head)
{
   

    printf("\nEnter backup file name: ");
    char str[50];
    scanf("%49s", str);

    FILE *fp = fopen(str, "r");
    if (fp == NULL)
    {
        printf("ERROR: Opening backup file\n");
        return FAILURE;
    }

    int ch = fgetc(fp);
    if (ch != '#')
    {
        printf("ERROR: Wrong backup file format\n");
        fclose(fp);
        return FAILURE;
    }
    ungetc(ch, fp);

    while (1)
    {
        // Skip any leftover whitespace/newlines before '#'
        while ((ch = fgetc(fp)) != EOF && isspace(ch));
        if (ch != '#')
            break;

        int key, filecount;
        char word[50];

        if (fscanf(fp, "%d;%49[^;];%d;", &key, word, &filecount) != 3)
            break;

        for (int i = 0; i < filecount; i++)
        {
            char *filename = malloc(sizeof(char) * 50);
            int word_count;

            if (i != filecount - 1)
            {
                fscanf(fp, "%49[^;];%d;", filename, &word_count);
            }           //here i was doing mistake scanning using %s it stops when \n or ' '
            else
            {
                fscanf(fp, "%49[^;];%d#", filename, &word_count);
            }
            create_node(hash_table, key, word, filecount, filename, word_count);
        }
    }

    fclose(fp);
    printf("Database updated successfully.\n");
    //before returning success remove duplicate file from linklist
    remove_duplicate_file(hash_table,head);
    return SUCCESS;
}
/*head list se purani files remove → Phir create_database() 
chalane par sirf nayi bachi hui files add hongi.*/

/*update_database sirf tabhi chalna chahiye jab database
 abhi empty ho (create_database pehle na chalaya gaya ho).*/
