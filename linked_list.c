#include <stdio.h>
#include <stdlib.h>

struct Node{
    int value;
    struct Node *next;
};


//Building a singly linkedlist in C

int main(void){
    //Allocating one node with malloc and check if is null
    struct Node *node = malloc(sizeof *node);
    if(node == NULL){
        return 1;
    }

        //Allocating new node by malloc to get address
    struct Node *second = malloc(sizeof *second);   
    if(second == NULL){
        free(node);
        free(second);
        return 1;
    }
    node->value = 10;
    node->next = second;



    second->value = 20;
    second->next = NULL;

    second->value = 20;
    //For loop to print nodes and its values
    for(struct Node *current = node; current != NULL;     current = current->next){
        printf("%d\n", current->value);
    }
    free(node);

}