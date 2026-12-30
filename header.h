#ifndef INVERTED_H
#define INVERTED_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

#define SUCCESS 1
#define FAILURE 0

typedef struct slist{ //sinlge linkdlist
    char* file_name;
    struct slist*link;
}s_list;

typedef struct sub{ // sub node
    int word_count;
    char*file_name;
    struct sub*link;
}sub_node;

typedef struct main{ //main node
    int file_count;
    char* word_name;
    struct main* mlink;
    sub_node* slink;
}main_node;

typedef struct hash{  //hash table
    int index;
    main_node* link;
}hash_t;

int insert_at_last(s_list **head, char* data);
int validate_n_store(int argc,char * argv[],s_list**head);
void print_list(s_list *head);
int create_database(s_list **head,hash_t* hash_table);
int print_database(hash_t *hash_table);
int search_database(hash_t *hash_table);
int save_database(hash_t *hash_table);
int update_database(hash_t*hash_table,s_list**head);
#endif