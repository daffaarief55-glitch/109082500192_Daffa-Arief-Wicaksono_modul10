#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    cout << "Hello World" << endl;

    address root = Nil;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    cout << "Traversal Inorder: ";
    printInorder(root);
    cout << endl;

    address cari = findNode(4, root);

    if (cari != Nil) {
        cout << "Node ditemukan: " << cari->info << endl;
    } 
    else {
        cout << "Node tidak ditemukan." << endl;
    }

    return 0;
}
