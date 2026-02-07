#include <stdbool.h>
#include <stdio.h>

#define M 4

typedef struct Node Node;
struct Node {
    int num_keys;
    int keys[M];
    Node *children[M];
    bool is_leaf;
};

int main(void) {
    // Create
    //
    // Insertion
    //
    // Search
    //
    // Deletion
}

Node *create_b_tree(Node *root) {

}
