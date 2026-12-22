#include "book.h"

struct Book *root = NULL;

int bstInsert(struct Book *newBook)
{
    struct Book *current;
    struct Book *parent;

    if (newBook == NULL)
        return 0;

    newBook->left = NULL;
    newBook->right = NULL;

    if (root == NULL) {
        root = newBook;
        return 1;
    }

    current = root;
    parent = NULL;

    while (current != NULL) {
        parent = current;

        if (newBook->id < current->id)
            current = current->left;
        else if (newBook->id > current->id)
            current = current->right;
        else
            return 0;  
    }

    if (newBook->id < parent->id)
        parent->left = newBook;
    else
        parent->right = newBook;

    return 1;
}

struct Book *bstSearch(struct Book *node, int id)
{
    while (node != NULL) {
        if (id == node->id)
            return node;

        if (id < node->id)
            node = node->left;
        else
            node = node->right;
    }

    return NULL;
}
static struct Book *findMinimum(struct Book *node)
{
    while (node != NULL && node->left != NULL)
        node = node->left;

    return node;
}

static struct Book *deleteNode(struct Book *node, int id)
{
    struct Book *successor;
    struct Book *parent;

    if (node == NULL)
        return NULL;

    if (id < node->id) {
        node->left = deleteNode(node->left, id);
    }
    else if (id > node->id) {
        node->right = deleteNode(node->right, id);
    }
    else {

        if (node->left == NULL) {
            struct Book *temp = node->right;
            free(node);
            return temp;
        }

        if (node->right == NULL) {
            struct Book *temp = node->left;
            free(node);
            return temp;
        }

        successor = findMinimum(node->right);

        if (successor == node->right) {
            successor->left = node->left;
            free(node);
            return successor;
        }

        parent = node->right;

        while (parent->left != successor)
            parent = parent->left;

        parent->left = successor->right;

        successor->left = node->left;
        successor->right = node->right;

        free(node);
        return successor;
    }

    return node;
}

int deleteBook(int id)
{
    struct Book *book = bstSearch(root, id);

    if (book == NULL)
        return 0;

    if (book->front != NULL)
        return 0;

    root = deleteNode(root, id);

    return 1;
}

void bstInorder(struct Book *node)
{
    if (node == NULL)
        return;

    bstInorder(node->left);

    printf("\nBook ID: %d", node->id);
    printf("\nTitle: %s", node->title);
    printf("\nAuthor: %s", node->author);
    printf("\nTotal Copies: %d", node->total);
    printf("\nAvailable Copies: %d\n", node->available);

    bstInorder(node->right);
}

void freeBookTree(struct Book *node)
{
    struct Reservation *current;
    struct Reservation *temp;

    if (node == NULL)
        return;

    freeBookTree(node->left);
    freeBookTree(node->right);

    current = node->front;

    while (current != NULL) {
        temp = current;
        current = current->next;
        free(temp);
    }

    free(node);
}