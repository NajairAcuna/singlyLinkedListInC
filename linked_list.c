#include <stdio.h>
#include <stdlib.h>

struct Node{
    int value;
    struct Node *next;
};


//Building a singly linkedlist in C

int main(void){

    //Each malloc request memory for node

    //Allocating one node with malloc and check if is null
    struct Node *first = malloc(sizeof *first);
    if(first == NULL){
        return 1;
    }

    //Allocating new node called second by malloc to get address
    struct Node *second = malloc(sizeof *second);   
    if(second == NULL){
        free(first);
        free(second);
        return 1;
    }
    
    struct Node *third = malloc(sizeof *third);
    if(third == NULL){
        free(first);
        return 1;
    }


    //Linking first node to second node
    first->value = 10;
    first->next = second;

    second->value = 20;
    second->next = third;

    //Third node
    third->value = 30;
    third->next = NULL;


    //Freeing this linkedlist
    struct Node{
    
    };

    void freeList(){

    }


    //For loop to print nodes and its values
    for(struct Node *current = first; current != NULL;     current = current->next){
        printf("%d\n", current->value);
        //Should print nodes
        //first -> 10 -> 20 -> 30 -> NULL
    }

    //Free releaes allocation address.
    free(first);
    free(second);
    free(third);
}