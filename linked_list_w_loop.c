#include <stdio.h>
#include <stdlib.h>

struct Node{
    int value;
    struct Node *next;
};

int main(){
    struct Node *current = first;

    while(current != NULL){
        struct Node *next = current->next;
        free(current);
        current = next;
        printf("%d\n", current->value);
    }
}