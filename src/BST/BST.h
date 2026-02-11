#ifndef BST_H
#define BST_H   

typedef struct Node Node;
typedef struct BST BST;

typedef struct Node
{
    int key;
    int data;
    Node *left;
    Node *right;
} Node;

typedef struct BST { Node *root; } BST;

/**
 * Dynamically allocates memory for a new Binary Search Tree on the heap.
 * @returns A pointer to the newly allocated BST. NULL if allocation failed.
 */
BST *bst_create();

/**
 * Frees the memory for a BST.
 * @param bst pointer to the BST to be freed.
 */
void bst_free(BST *bst);

/**
 * Recursively frees the memory for a node and its children.
 * @param node The root node of the subtree to be freed.
 */
void bst_free_subtree(Node **node);

/**
 * Inserts a key-data pair into the BST.
 * @note Duplicate keys will be overridden.
 * @param key_val The value of the key.
 * @param data_val The value of the data.
 * @return exit value: 0 for success, 1 for failure.
 */
int bst_insert(BST *bst, int key_val, int data_val);

/**
 * Returns a pointer to the data for a specified key in a BST.
 * @note Pointer is only valid until BST is freed.
 * @param bst Pointer to the BST.
 * @param key The key in the BST.
 * @returns pointer to the data at the given key, NULL if the data is not found or bst is NULL.
 */
int *bst_search(const BST *bst, int key);

#endif