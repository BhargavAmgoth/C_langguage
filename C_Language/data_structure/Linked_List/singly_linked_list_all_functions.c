#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

/*
    Basic linked list program covering all common operations.
    This file shows how to:
    1. Create a node
    2. Insert nodes at beginning, end, and a given position
    3. Delete nodes from beginning, end, and a given position
    4. Search for a value
    5. Count nodes
    6. Reverse the list
    7. Display the list
    8. Free the memory
*/

struct Node *create_node(int value)
{
    struct Node *new_node = (struct Node *)malloc(sizeof(struct Node));

    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    new_node->data = value;
    new_node->next = NULL;
    return new_node;
}

void display_list(struct Node *head)
{
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int count_nodes(struct Node *head)
{
    int count = 0;
    struct Node *temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

void insert_at_beginning(struct Node **head, int value)
{
    struct Node *new_node = create_node(value);

    if (new_node == NULL) {
        return;
    }

    new_node->next = *head;
    *head = new_node;
    printf("Inserted %d at the beginning.\n", value);
}

void insert_at_end(struct Node **head, int value)
{
    struct Node *new_node = create_node(value);
    struct Node *temp = *head;

    if (new_node == NULL) {
        return;
    }

    if (*head == NULL) {
        *head = new_node;
        printf("Inserted %d at the end.\n", value);
        return;
    }

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = new_node;
    printf("Inserted %d at the end.\n", value);
}

void insert_at_position(struct Node **head, int value, int position)
{
    struct Node *new_node, *temp;
    int current_index = 1;

    if (position < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (position == 1) {
        insert_at_beginning(head, value);
        return;
    }

    new_node = create_node(value);
    if (new_node == NULL) {
        return;
    }

    temp = *head;
    while (temp != NULL && current_index < position - 1) {
        temp = temp->next;
        current_index++;
    }

    if (temp == NULL) {
        printf("Position is out of range.\n");
        free(new_node);
        return;
    }

    new_node->next = temp->next;
    temp->next = new_node;
    printf("Inserted %d at position %d.\n", value, position);
}

void delete_from_beginning(struct Node **head)
{
    struct Node *temp;

    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = *head;
    *head = (*head)->next;
    printf("Deleted %d from the beginning.\n", temp->data);
    free(temp);
}

void delete_from_end(struct Node **head)
{
    struct Node *temp, *prev;

    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = *head;
    prev = NULL;

    if (temp->next == NULL) {
        printf("Deleted %d from the end.\n", temp->data);
        free(temp);
        *head = NULL;
        return;
    }

    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    printf("Deleted %d from the end.\n", temp->data);
    free(temp);
    prev->next = NULL;
}

void delete_by_position(struct Node **head, int position)
{
    struct Node *temp, *prev;
    int current_index = 1;

    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (position < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (position == 1) {
        delete_from_beginning(head);
        return;
    }

    temp = *head;
    prev = NULL;

    while (temp != NULL && current_index < position) {
        prev = temp;
        temp = temp->next;
        current_index++;
    }

    if (temp == NULL) {
        printf("Position is out of range.\n");
        return;
    }

    prev->next = temp->next;
    printf("Deleted %d from position %d.\n", temp->data, position);
    free(temp);
}

void delete_by_value(struct Node **head, int value)
{
    struct Node *temp = *head;
    struct Node *prev = NULL;

    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d was not found.\n", value);
        return;
    }

    if (prev == NULL) {
        *head = temp->next;
    } else {
        prev->next = temp->next;
    }

    printf("Deleted %d from the list.\n", temp->data);
    free(temp);
}

void search_value(struct Node *head, int value)
{
    struct Node *temp = head;
    int position = 1;

    while (temp != NULL) {
        if (temp->data == value) {
            printf("Value %d found at position %d.\n", value, position);
            return;
        }
        temp = temp->next;
        position++;
    }

    printf("Value %d not found in the list.\n", value);
}

void reverse_list(struct Node **head)
{
    struct Node *prev = NULL;
    struct Node *current = *head;
    struct Node *next_node;

    while (current != NULL) {
        next_node = current->next;
        current->next = prev;
        prev = current;
        current = next_node;
    }

    *head = prev;
    printf("List reversed successfully.\n");
}

void free_list(struct Node *head)
{
    struct Node *temp;

    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void)
{
    struct Node *head = NULL;
    int choice, value, position;

    printf("Singly Linked List - Complete Operations Demo\n");
    printf("=========================================\n");

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete from beginning\n");
        printf("5. Delete from end\n");
        printf("6. Delete by position\n");
        printf("7. Delete by value\n");
        printf("8. Search a value\n");
        printf("9. Count nodes\n");
        printf("10. Display list\n");
        printf("11. Reverse list\n");
        printf("12. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_at_beginning(&head, value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_at_end(&head, value);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &position);
                insert_at_position(&head, value, position);
                break;

            case 4:
                delete_from_beginning(&head);
                break;

            case 5:
                delete_from_end(&head);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &position);
                delete_by_position(&head, position);
                break;

            case 7:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                delete_by_value(&head, value);
                break;

            case 8:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search_value(head, value);
                break;

            case 9:
                printf("Total number of nodes: %d\n", count_nodes(head));
                break;

            case 10:
                display_list(head);
                break;

            case 11:
                reverse_list(&head);
                break;

            case 12:
                printf("Exiting program.\n");
                free_list(head);
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    }

    return 0;
}
