#include <iostream>
#include "bstree.h"

using namespace std;

int main() {
    address root = Nil;

  
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "Traversal Pre-order: ";
    printPreorder(root);
    cout << endl;


    cout << "Traversal Post-order: ";
    printPostorder(root);
    cout << endl;

    dealokasiTree(root);

    return 0;
}
