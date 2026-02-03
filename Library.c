#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include<string.h>

typedef struct node {
    int book_id;
    char title[20];
    char author[30];
    int year;
    struct node *left;
    struct node *right;
} node;

node *create(int book_id, char title[], char author[], int year){

    node *newbook;
    newbook = (node*)malloc(sizeof(node));
    if(newbook == NULL){
        printf("Memory allocation failed!");
        exit(0); 
    }
    newbook->book_id = book_id;
    strcpy(newbook->title, title);
    strcpy(newbook->author, author);
    newbook->year = year;
    newbook->left = NULL;
    newbook->right = NULL;
    return newbook;
}

node *insert(node *root, int book_id, char title[], char author[], int year)
{
    node *newbook = create(book_id, title, author, year);

    if(root == NULL){
        root = newbook;
        return root;
    }
    else if(book_id > root->book_id)
        root->right = insert(root->right, book_id, title, author, year);

    else
        root->left = insert(root->left, book_id, title, author, year);

    return root;
}

void inorder(node *root){
    if(root != NULL){
        inorder(root->left);
        printf("%d", root->book_id);
        inorder(root->right);
    }
}

int main() {
    node *root = NULL;
    int book_id, year;
    char title[20], author[30];
    char ch;

    do {
        printf("\nEnter Book ID: ");
        scanf("%d", &book_id);

        printf("Enter Title: ");
        scanf(" %[^\n]", title);

        printf("Enter Author: ");
        scanf(" %[^\n]", author);

        printf("Enter Year: ");
        scanf("%d", &year);

        root = insert(root, book_id, title, author, year);

        printf("\nAdd another book? (y/n): ");
        scanf(" %c", &ch);

    } while (ch == 'y' || ch == 'Y');

    printf("\nInorder Traversal (Book IDs): ");
    inorder(root);

    return 0;
}
