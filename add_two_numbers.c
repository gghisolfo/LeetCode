
//You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order and each of their nodes contain a single digit. Add the two numbers and return it as a linked list.
// You may assume the two numbers do not contain any leading zero, except the number 0 itself.

#include <stdio.h>
#include <stdlib.h>



struct Node {
    int value;
    struct Node* next;
};


struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}


void insertAtBeginning(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
}



void insertAtEnd(struct Node** head, int value) {
    struct Node* newNode = createNode(value);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}




void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->value);
        head = head->next;
    }
    printf("NULL\n");
}


int returnNumber(struct Node* head){
    int i=1;
    int num=0;
    while (head != NULL) {
        num=num+head->value*i;
        head = head->next;
        i=i*10;
    }

    return num;

}

struct Node* returnSumList(struct Node* n1, struct Node* n2){

    struct Node* r=0
    while (n1 != NULL and n2 != NULL ) {
        result=result+(n1->value+n2->value);
        n1 = n1->next;
        n2 = n2->next;
        insertAtEnd(&r, result);
        

    }

    return r;
}


int main() {
    struct Node* n1 = NULL;
    struct Node* n2 = NULL;

    int v1[3]={3,4,2};
    int v2[3]={4,6, 5};

    for(int i=0; i<3;i++){
        insertAtBeginning(&n1, v1[i]);

    }
    for(int i=0; i<3;i++){
        insertAtBeginning(&n2, v2[i]);

    }
    printList(n1);
    printList(n2);

    int num1=returnNumber(n1);
    int num2=returnNumber(n2);
    printf("%d", num1);

    printf("%d", num2);

    // printf(returnNumber(&n2));


    struct Node* result=returnSumList(n1, n2);
    printList(result);





    
    return 0;
}

