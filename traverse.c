#include<stdio.h>
#include<stdlib.h>
#include<memory.h>

typedef struct Treenode
{
    char data;
    struct Treenode *left;
    struct Treenode *right;
}Treenode;

void preorder(Treenode* root) {

    if(root == NULL) {
    return;
    }

    printf("%c \n", root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(Treenode* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%c \n", root->data);
    inorder(root->right);
}

void postorder(Treenode* root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%c \n", root->data);
}

int main() {
    Treenode *A, *B, *C, *D, *E;
    A = (Treenode *)malloc(sizeof(Treenode));
    B = (Treenode *)malloc(sizeof(Treenode));
    C = (Treenode *)malloc(sizeof(Treenode));
    D = (Treenode *)malloc(sizeof(Treenode));
    E = (Treenode *)malloc(sizeof(Treenode));
    
    A->data = 'A';
    A->left = B;
    A->right = C;
    
    B->data = 'B';
    B->left = D;
    B->right = E;
    
    C->data = 'C';
    C->left = NULL;
    C->right = NULL;
    D->data = 'D';
    D->left = NULL;
    D->right = NULL;
    
    E->data = 'E';
    E->left = NULL;
    E->right = NULL;

    printf("전위 순회 \n");
    preorder(A);
    printf("\n 중위 순회 \n");
    inorder(A);
    printf("\n 후위 순회 \n");
    postorder(A);
    
    
    free(A);
    free(B);
    free(C);
    free(D);
    free(E);
}