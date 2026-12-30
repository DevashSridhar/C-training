#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
    
};
struct node* head;
struct node* tail;


void insertatfront(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = head;
    head = newnode;
};
void insertatend(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
    if (tail == NULL) {
        head = newnode;
        tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
};
void deletefromfront(){
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    struct node* temp = head;
    head = head->next;
    free(temp);
};
void deletefromend(){
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    if(head->next == NULL){
        free(head);
        head = NULL;
        tail = NULL;
        return;
    }
    struct node* current = head;
    while(current->next != tail){
        current = current->next;
    }
    free(tail);
    tail = current;
    tail->next = NULL;
};
void display(){
    struct node* current = head;
    while(current != NULL){
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
};
void insertatposition(int value, int position){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    if(position == 1){
        newnode->next = head;
        head = newnode;
        return;
    }
    struct node* current = head;
    for(int i=1; i<position-1 && current != NULL; i++){
        current = current->next;
    }
    if(current == NULL){
        printf("Position out of bounds\n");
        free(newnode);
        return;
    }
    newnode->next = current->next;
    current->next = newnode;
};

void fulldisplay(){
    struct node* current = head;
    while(current != NULL){
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
};
void deleteatposition(int position){
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    if(position == 1){
        struct node* temp = head;
        head = head->next;
        free(temp);
        return;
    }
    struct node* current = head;
    for(int i=1; i<position-1 && current != NULL; i++){
        current = current->next;
    }
    if(current == NULL || current->next == NULL){
        printf("Position out of bounds\n");
        return;
    }
    struct node* temp = current->next;
    current->next = temp->next;
    free(temp);
};
int main(){
    head = NULL;
    tail = NULL; 
    insertatfront(10);
    insertatfront(20);                      
    insertatend(30);
    insertatend(40);
    display();
    insertatposition(50,2);
    display();
    deleteatposition(2);
    display();
    return 0;       
}