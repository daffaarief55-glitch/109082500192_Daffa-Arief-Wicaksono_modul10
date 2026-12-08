#include "bstree.h"
#include <iostream>
using namespace std;

// Membuat node baru
address alokasi(infotype x) {
    address P = new Node;

    if (P != Nil) {
        P->info = x;
        P->left = Nil;
        P->right = Nil;
    }

    return P;
}

// Memasukkan node ke Binary Search Tree
void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    }
    else if (x < root->info) {
        insertNode(root->left, x);
    }
    else if (x > root->info) {
        insertNode(root->right, x);
    }
}

// Traversal Pre-order
void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

// Traversal Post-order
void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}

// Menghapus seluruh node
void dealokasiTree(address root) {
    if (root != Nil) {
        dealokasiTree(root->left);
        dealokasiTree(root->right);
        delete root;
    }
}
