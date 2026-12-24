#include <stdio.h>
#include <stdlib.h>

struct Node{
    int value;
    struct Node *next;
};


//Building a singly linkedlist in C

int main(){
    //Allocating one node with malloc and check if is null
    struct Node *node = malloc(sizeof *node);
    if(node == NULL){
        return 1;
    }
    
    //Node
    node->value = 10;
    node->next = NULL;
    
    //For loop to print nodes and its values
    for(struct Node *current = node; current != NULL;     current = current->next){
        printf("%d\n", current->value);
    }
    free(node);

}