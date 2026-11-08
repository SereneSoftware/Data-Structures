#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node * left;
    struct Node * right;
};

struct Node * CreateNode(int data) {
    struct Node *n;
    n = (struct Node *) malloc (sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void PreOrder (struct Node * root) {
    if (root != NULL) {
        printf("%d\n", root->data);
        PreOrder(root->left);
        PreOrder(root->right);
    }
    return;
}

void InOrder(struct Node * root) {
    if (root != NULL) {
        InOrder(root->left);
        printf("%d\n", root->data);
        InOrder(root->right);
    }
    return;
}

void PostOrder(struct Node * root) {
    if (root!= NULL) {
        PostOrder(root->left);
        PostOrder(root->right);
        printf("%d\n", root->data);
    }
    return;
}

struct Node * Search(struct Node * root, int key) {
    if (root == NULL) {
        return;
    }

    if (root->data == key) {
        return root;
    }

    if (key > root->data) {
        return Search(root->right, key);
    }

    else {
        return Search(root->left, key);
    }
}

 
int main() {
    struct Node * p = CreateNode(10);
    struct Node * p1 = CreateNode(50);
    struct Node * p2 = CreateNode(60);
    struct Node * p3 = CreateNode(7);
    struct Node * p4 = CreateNode(45);
    struct Node * p5 = CreateNode(82);            
    
    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p2->left=p4;
    p2->right = p5;
    InOrder(p);
    return 0;    
}