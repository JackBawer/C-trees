#include <stdlib.h>
#include <stdio.h>

typedef struct BstNode BstNode;
struct BstNode {
    int item;
    BstNode *left;
    BstNode *right;
};

BstNode *bst_create(int val);
BstNode *bst_insert(BstNode *node, int val);
void bst_inorder(BstNode *node);

int main(void) {
    BstNode *root = NULL;
    root = bst_insert(root, 5);
    bst_insert(root, 1);
    bst_insert(root, 2);
    bst_insert(root, 3);
    bst_insert(root, 4);
    bst_insert(root, 5);
    bst_insert(root, 6);
    bst_insert(root, 7);
    bst_insert(root, 8);
    bst_insert(root, 9);

    bst_inorder(root);

    printf("\n");
}

BstNode *bst_create(int val) {
    BstNode *root = malloc(sizeof(BstNode));
    root->item = val;
    root->left = NULL;
    root->right = NULL;

    return root;
}

BstNode *bst_insert(BstNode *node, int val) {
    if (node == NULL) {
        node = bst_create(val);
    } else if (val < node->item) {
        node->left = bst_insert(node->left, val);
    } else if (val > node->item) {
        node->right = bst_insert(node->right, val);
    }
    return node;
}

void bst_inorder(BstNode *node) {
    if (node != NULL) {
        bst_inorder(node->left);
        printf("%d ", node->item);
        bst_inorder(node->right);
    }
}
