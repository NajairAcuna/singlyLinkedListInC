#include <stdio.h>
#include <stdlib.h>

//struct template for functions
struct Node{
    int value;
    struct Node *next;
};

    //What should be printed after add new function freeList
    //first -> 5 -> 10 -> 20 -> 30 -> NULL

    //Explanation:
    //The first should store the node's address, with 
    //first->value reading the integers, and next to give the 
    //next node addresses. It prints with a for loop those 
    //addresses until Null

    //Freeing this linkedlist
    void freeList(struct Node *head){
        
        //Start at head and stops until NULL
        while(head != NULL){

            //Save the address into a local pointer variable
            //Declare a pointer next
            //read the next field of a node where head points
            //copies the address into a local variable
            struct Node *next = head->next;
            
            //free calls if success path on main function
            free(head);
            
            //Continues to the next node after free last node
            head = next;
        }
    }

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
        free(second);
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


    struct Node *newNode = malloc(sizeof *newNode);
    if(newNode == NULL){
        freeList(first);
        return 1;
    }
    
    //New node that nolds a value without
    //interfering in the real first node
    newNode->value = 5;

    //Value hold it by new node to point into first value node
    newNode->next = first;

    //New starting value that follows from the next node value
    first = newNode;

    //New node to remove first node of a linkedlist
    struct Node *oldFirst = malloc(sizeof *oldFirst);
    if(oldFirst == NULL){

        return 1;
    }





    //For loop to print nodes and its values
    for(struct Node *current = first; current != NULL;     current = current->next){
        printf("%d\n", current->value);
        //Should print nodes
        //first -> 10 -> 20 -> 30 -> NULL
    }

    //Free releases allocation address.
    freeList(first);
    

}