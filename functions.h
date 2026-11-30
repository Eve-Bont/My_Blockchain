#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>

extern int NODE;
extern char SYNC;

typedef struct block {
    char*  bid;
    struct block* next;
} st_block;

typedef struct node {
    int nid;
    struct block* first;
    struct node* next;
} st_node;

typedef struct t_char_string {
    int size;
    char** array;
} char_string;

//MAIN
int read_command(char_string** command);
int execute_command(char_string* command, st_node** blockchain);
void command_free(char_string* command);
void return_code(int code);
int compare_string(char* string1, char* string2);
int count_string(char* name);
int count_int(int number);
void int_to_char(int number, char* string);
int write_all(int fd, char* buffer, size_t size);

int my_split(char* param_1, char* param_2, char_string** result);
int count_words(char* param_1, char* param_2);
int malloc_letters(char* param_1, char* param_2, char_string* result);
void fill_final(char* param_1, char* param_2, char_string* result);

//COMMAND
int command_add(char_string* command, st_node** blockchain);
int add_node(char* command_nid, st_node** blockchain) ;
int add_block(char_string* command, st_node** blockchain);
int add_all_block(char* value_bid, st_node** blockchain);

int command_rm(char_string* command, st_node** blockchain);
int rm_node(char_string* command, st_node** blockchain);
int rm_block(char_string* command, st_node** blockchain);
int rm_all_node(st_node** blockchain);
void sup_nodes(int value_nid, st_node** blockchain);
void sup_blocks(st_block* first);

int command_sync(char_string* command, st_node** blockchain);
int init_temporary(st_node** temporary);
int found_all_block(st_node** blockchain, st_node** temporary);
int sync_node(st_node** blockchain, st_node** temporary);

int command_ls(char_string* command, st_node** blockchain);
int display(int option, st_node** blockchain);

int calc_nid(char* command_nid, int* value_nid);
int found_node(st_node** blockchain, int value_nid);
int found_block(st_node** blockchain, int value_nid, char* value_bid);
int fill_node(st_node** blockchain, int value_nid);
int fill_block(st_node** blockchain, int value_nid, char* value_bid);
int creation_block(st_block** new_block, char* value_bid);
void fill_bid(char* value_bid, char* bid);
char check_sync(st_node* blockchain);

//BACKUP RESTORE
int backup_blockchain(st_node* blockchain);
int backup_base(int fd);
int backup_nodes(int fd, st_node* blockchain);
int backup_blocks(int fd, st_block* block);

int restore_blockchain(st_node** blockchain);
int restore_sync(int fd);
int restore_nb_node(int fd, int* saved_nodes);
int restore_nodes(int fd, int saved_nodes, st_node** blockchain);
int restore_nid(int fd, int* nid, st_node** blockchain);
int restore_blocks(int fd, int nid, st_node** blockchain);
int restore_bid(int fd, char* buffer, int nid, st_node** blockchain);

#endif