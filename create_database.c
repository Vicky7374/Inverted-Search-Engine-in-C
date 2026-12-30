#include "header.h"

void create_first_sub_n_main_node(s_list *temp, char *str, main_node **hash_nodelink, int i)
{
    main_node *m_node = malloc(sizeof(main_node));
    sub_node *s_node = malloc(sizeof(sub_node));

    *hash_nodelink = m_node; // Link directly into hash_table or prev->mlink

    m_node->file_count = 1;
    char *arr = malloc(i + 1); // +1 for '\0'
    strcpy(arr, str);
    m_node->word_name = arr;
    m_node->mlink = NULL;
    m_node->slink = s_node;

    s_node->file_name = temp->file_name;
    s_node->word_count = 1;
    s_node->link = NULL;
}

int create_database(s_list **head, hash_t hash_table[])
{
    s_list *temp = *head;
    while (temp)
    {
        FILE *fp = fopen(temp->file_name, "r");
        if (fp == NULL)
            return FAILURE;

        int ch, i = 0, capacity = 16;
        char *str = malloc(sizeof(char) * capacity);

        do
        {
            ch = fgetc(fp);
            if (ch!=EOF && !isspace(ch))
            {
                if (i >= capacity - 1)
                {
                    capacity *= 2;
                    str = realloc(str, sizeof(char) * capacity);
                }
                str[i++] = ch;
            }
            else
            {
                if (i >= 1)
                {
                    str[i] = '\0';
                    int key = isalpha(str[0]) ? (tolower(str[0]) - 'a') : 26;

                    if (hash_table[key].link == NULL)
                    {
                        create_first_sub_n_main_node(temp, str, &hash_table[key].link, i);
                    }
                    else
                    {
                        main_node *temp1 = hash_table[key].link;
                        main_node *prevtemp1 = NULL;
                        int update_flag = 0;

                        while (temp1)
                        {
                            if (strcmp(temp1->word_name, str) == 0)
                            {
                                sub_node *temp2 = temp1->slink;
                                sub_node *prevtemp2 = NULL;

                                while (temp2)
                                {
                                    if (strcmp(temp2->file_name, temp->file_name) == 0)
                                    {
                                        temp2->word_count++;
                                        update_flag = 1;
                                        break;
                                    }
                                    prevtemp2 = temp2;
                                    temp2 = temp2->link;
                                }

                                if (update_flag == 0)
                                {
                                    sub_node *new_sub = malloc(sizeof(sub_node));
                                    new_sub->file_name = temp->file_name;
                                    new_sub->word_count = 1;
                                    new_sub->link = NULL;
                                    prevtemp2->link = new_sub;

                                    temp1->file_count++;
                                    update_flag = 1;
                                }
                                break;
                            }
                            prevtemp1 = temp1;
                            temp1 = temp1->mlink;
                        }

                        if (update_flag == 0)
                        {
                            create_first_sub_n_main_node(temp, str, &prevtemp1->mlink, i);
                        }
                    }
                    i = 0; // Reset word index
                }
                
            }
        } while (ch != EOF);

        free(str);
        fclose(fp);
        temp = temp->link;
    }
    return SUCCESS;
}
