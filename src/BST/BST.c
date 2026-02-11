#include <stdlib.h>
#include "BST.h"

BST *bst_create()
{
    BST *bst = malloc(sizeof(BST));
    if (!bst) return NULL;

    bst->root = NULL;
    return bst;
}

void bst_free(BST *bst)
{
    bst_free_subtree(&bst->root);
    free(bst);
}

void bst_free_subtree(Node **node)
{
    if (!node || !*node) return;
    
    bst_free_subtree(&(*node)->left);
    bst_free_subtree(&(*node)->right);
    
    free(*node);
    *node = NULL;
}

int bst_insert(BST *bst, int key_val, int data_val)
{
    if (!bst) return 1;

    Node **ptr = &bst->root;

    while (*ptr)
    {
        if (key_val > (*ptr)->key) ptr = &((*ptr)->right);
        else if (key_val < (*ptr)->key) ptr = &((*ptr)->left);
        else
        {
            (*ptr)->data = data_val;
            return 0;
        }
    }

    *ptr = malloc(sizeof **ptr);
    if (!(*ptr)) return 1;

    (*ptr)->key = key_val;
    (*ptr)->data = data_val;
    (*ptr)->left = NULL;
    (*ptr)->right = NULL;
    return 0;
}

int *bst_search(const BST *bst, int key)
{
    if (!bst) return NULL;

    Node *ptr = bst->root;

    while (ptr)
    {
        if (key < ptr->key) ptr = ptr->left;
        else if (key > ptr->key) ptr = ptr->right;
        else return &ptr->data;
    }

    // The value was not found.
    return NULL;
}