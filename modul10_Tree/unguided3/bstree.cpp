#include "bstree.h"
#include <iostream>
using namespace std;

address alokasi(infotype x) {
    address P = new Node;

    if (P != Nil) {
        P->info = x;
        P->left = Nil;
        P->right = Nil;
    }

    return P;
}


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


void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}


void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}


void dealokasiTree(address root) {
    if (root != Nil) {
        dealokasiTree(root->left);
        dealokasiTree(root->right);
        delete root;
    }
}
