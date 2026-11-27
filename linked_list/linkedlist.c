// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

node *head = NULL;

node* create_node();
void disply_node(node* head);
node* insertNode_atBegining(node *head);
node* insertNode_atEnd(node *head);
node* deleteNode_atBegining(node *head);
node* deleteNode_atEnd(node *head);

int main() {

        
    

    while(1)
        {
            int choise;
        printf("Select the options by entering the number: \n1.Create/append a Node \n2.Display the nodes \n3.Insert a node at the beginning \n4.Insert a node at the end \n5.Delete a node at the beginning \n6.Delete a node at the end\n\n");
            scanf("%d", &choise);
            switch(choise)
            {
                case 1:
                    {
                        printf("Creating a Node \n");
                        head = insertNode_atEnd(head);
                        break;
                    }
                case 2:
                    {
                        printf("Displaying the node data: \n");
                        disply_node(head);
                        break;
                    }
                case 3:
                    {
                        printf("Inserting a node at begining \n");
                        head = insertNode_atBegining(head);
                        break;
                    }
                case 4:
                    {
                        printf("Inseting a node at the end \n");
                        head = insertNode_atEnd(head);
                        break;
                        
                    }
                case 5:
                    {
                        head = deleteNode_atBegining(head);
                        break;
                    }
                case 6:
                    {
                        head = deleteNode_atEnd(head);
                        break;
                    }
                default: 
                    {
                        break;
                    }
                
            }
            
        }  
    
    return 0;
}

node* create_node()
{
    node *newNode = (node*)malloc(sizeof(node));
    if(newNode == NULL)
    {
        printf("Memory is not created \n");
        exit(1);
    }
    int val;
    printf("Please enter an intiger data \n");
    scanf("%d", &val);
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

void disply_node(node* head)
{
    node *temp = head;

    if(temp == NULL)
    {
        printf("The link is empty the are no nodes \n");
        return;
    }
    int i=1;
    while(temp!=NULL)
        {
            printf("The node %d data %d \n", i, temp->data);
            i++;
            temp = temp->next;
        }
    printf("\n");
}

node* insertNode_atBegining(node *head)
{
    node *newNode = create_node();
    newNode->next = head;
    return newNode;
}

node* insertNode_atEnd(node *head)
{
    node *newNode = create_node();
    printf("Error1\n");
    if(head == NULL)
    {
        return newNode;
    }
    node *temp = head;
    while(temp->next != NULL)
        {
            temp = temp->next;
        }
    temp->next = newNode;
    return head;
}

node* deleteNode_atBegining(node *head)
{
    if(head == NULL)
    {
        printf("The list is empty; there is no node to delete.\n");
        return NULL;
    }

    node *temp = head;
    head = head->next;
    free(temp);
    return head;
}

node* deleteNode_atEnd(node *head)
{
    if(head == NULL)
    {
        printf("The list is empty; there is no node to delete.\n");
        return NULL;
    }

    if(head->next == NULL)
    {
        free(head);
        return NULL;
    }

    node *temp = head;
    while(temp->next->next != NULL)
    {
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
    return head;
}