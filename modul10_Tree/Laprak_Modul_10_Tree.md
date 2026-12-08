# Laporan Praktikum Modul 10 – Tree (Bagian Pertama)

<p align="center">Daffa Arief Wicaksono – 109082500192</p>

## Dasar Teori

Dalam pemrograman, struktur data digunakan untuk menata dan menyimpan informasi sehingga dapat diakses serta diolah dengan lebih teratur. Materi Modul 10 membahas rekursif dan struktur data *tree*, dengan penekanan pada *Binary Search Tree* (BST). Rekursif bekerja dengan cara sebuah fungsi menjalankan kembali dirinya sendiri untuk menangani bagian masalah yang lebih sederhana. Adapun *tree* termasuk struktur data non-linear karena elemen-elemennya tersusun secara bertingkat dan saling terhubung melalui *node* [1].

### A. Rekursif

#### 1. Pengertian Rekursif

Suatu proses disebut rekursif apabila fungsi atau prosedur memanggil kembali fungsi itu sendiri selama syarat pemanggilannya masih berlaku. Pendekatan ini cocok untuk persoalan yang langkah penyelesaiannya memiliki pola serupa, sehingga persoalan dapat diuraikan menjadi beberapa bagian yang lebih kecil. Penerapannya dapat ditemukan pada perhitungan pangkat, faktorial, pencarian, maupun penelusuran *tree* [1].

#### 2. Kriteria Rekursif

Agar dapat berjalan dengan benar, fungsi rekursif perlu memuat dua komponen berikut:

- **Kondisi dasar (*base case*)**, yaitu keadaan yang membuat proses pemanggilan berhenti.
- **Pemanggilan rekursif (*recursive call*)**, yaitu saat fungsi menjalankan kembali dirinya dengan nilai parameter yang semakin mendekati kondisi dasar.

Kondisi dasar berperan sebagai batas akhir proses. Tanpa kondisi tersebut, fungsi berpotensi terus memanggil dirinya sendiri, sehingga program tidak mencapai penyelesaian dan penggunaan memori dapat terus bertambah.

#### 3. Kelebihan dan Kekurangan Rekursif

Salah satu keuntungan rekursif adalah algoritma untuk masalah yang berulang atau bertingkat dapat ditulis dengan lebih sederhana. Di sisi lain, setiap pemanggilan fungsi menyimpan keadaan proses yang sedang berjalan. Akibatnya, rekursif bisa menggunakan memori lebih banyak dan memerlukan waktu tambahan dibandingkan solusi yang menggunakan perulangan (*iteratif*) [1][2].

#### 4. Contoh Penerapan Rekursif

Perhitungan faktorial dapat dijadikan contoh penggunaan rekursif. Nilai faktorial diperoleh dari perkalian suatu bilangan dengan hasil faktorial bilangan satu tingkat di bawahnya. Rangkaian pemanggilan tersebut berakhir saat mencapai nilai 0 atau 1. Pada struktur *tree*, rekursif juga dimanfaatkan untuk mengunjungi bagian kiri dan kanan ketika proses *traversal* dilakukan.

### B. Tree

#### 1. Pengertian Tree

*Tree* adalah struktur data non-linear yang menyajikan data dalam susunan bertingkat. Struktur ini dibentuk oleh sejumlah simpul yang terhubung tanpa membentuk siklus. Simpul yang menempati posisi tertinggi dinamakan *root* atau akar, sementara simpul lainnya memiliki satu simpul induk (*parent*) [1].

#### 2. Terminologi pada Tree

- **Root**: node yang menjadi pangkal atau titik awal sebuah tree.
- **Parent**: node yang menjadi induk bagi node lain.
- **Child**: node yang terhubung langsung di bawah parent.
- **Sibling**: dua atau lebih node yang berasal dari parent yang sama.
- **Path**: rangkaian hubungan yang dilalui untuk berpindah dari satu node ke node lain.
- **Degree**: banyaknya child yang dimiliki sebuah node.
- **Leaf**: node yang tidak mempunyai child sehingga derajatnya nol.
- **Internal Node**: node yang masih mempunyai satu atau lebih child.
- **Height**: ukuran lintasan terpanjang dari root sampai node terdalam, berdasarkan jumlah sisi yang dilewati.

#### 3. Jenis-Jenis Tree

**a. Ordered Tree**

Ordered Tree adalah jenis tree yang menempatkan urutan child sebagai bagian penting dari susunannya. Karena itu, perubahan urutan child dapat menghasilkan bentuk tree yang berbeda.

**b. Binary Tree**

Binary Tree membatasi setiap node agar hanya mempunyai paling banyak dua child. Kedua posisi tersebut dikenal sebagai child kiri (*left child*) dan child kanan (*right child*) [1].

**c. Complete Binary Tree**

Complete Binary Tree adalah binary tree yang level-levelnya terisi secara penuh, dengan kemungkinan level paling bawah belum seluruhnya terisi. Apabila level terakhir tidak penuh, node ditempatkan berurutan mulai dari sisi kiri.

**d. Extended Binary Tree**

Pada Extended Binary Tree, setiap node hanya memiliki salah satu dari dua keadaan: mempunyai dua child atau tidak mempunyai child. Node dengan dua child disebut *internal node*, sedangkan node yang tidak memiliki child disebut *external node*.

**e. Binary Search Tree (BST)**

Binary Search Tree (BST) merupakan bentuk Binary Tree yang menyimpan data mengikuti aturan perbandingan. Data yang nilainya lebih rendah daripada node saat ini diarahkan ke subtree kiri, sedangkan data yang lebih tinggi diarahkan ke subtree kanan. Ketentuan ini berlaku pada seluruh bagian BST [1][2].

**f. AVL Tree**

AVL Tree adalah BST yang dirancang agar tinggi subtree kiri dan subtree kanan tetap seimbang. Pada setiap node, perbedaan tinggi di antara kedua subtree tersebut dibatasi maksimal satu.

**g. Heap Tree**

Heap Tree memiliki ketentuan tertentu dalam membandingkan nilai parent dengan child. Dalam *Minimum Heap*, nilai parent harus lebih kecil daripada nilai child-nya. Pada *Maximum Heap*, berlaku kebalikannya, yaitu nilai parent lebih besar daripada nilai child [1].

#### 4. Operasi pada Binary Search Tree

- **Insert**: menambahkan node baru ke dalam tree dengan mengikuti aturan nilai BST. Nilai yang lebih rendah diarahkan ke kiri dan nilai yang lebih tinggi ke kanan.
- **Search**: menemukan data dengan membandingkan nilai target terhadap node yang sedang diperiksa, lalu menentukan arah pencarian berikutnya.
- **Update**: mengganti informasi pada node. Nilai hasil perubahan perlu tetap sesuai dengan susunan BST.
- **Delete**: mengeluarkan node dari tree. Langkah penghapusannya disesuaikan dengan kondisi node, apakah tidak memiliki child, mempunyai satu child, atau mempunyai dua child.
- **Most-Left**: menelusuri cabang kiri sampai memperoleh node dengan nilai paling kecil.
- **Most-Right**: mengikuti cabang kanan sampai mencapai node dengan nilai paling besar.

#### 5. Traversal pada Binary Tree

Traversal adalah cara untuk melewati dan mengunjungi node-node yang terdapat di dalam tree dengan pola urutan tertentu [1]. Metode yang umum digunakan terdiri dari:

- **Pre-order**: root diproses lebih dahulu, dilanjutkan subtree kiri, kemudian subtree kanan (*Root – Left – Right*).
- **In-order**: subtree kiri dikunjungi terlebih dahulu, disusul root dan subtree kanan (*Left – Root – Right*).
- **Post-order**: kunjungan dimulai dari subtree kiri, dilanjutkan subtree kanan, lalu root sebagai bagian terakhir (*Left – Right – Root*).

Masing-masing metode dapat diterapkan melalui pemanggilan fungsi rekursif. Hal yang membedakan ketiganya adalah kapan node root ditampilkan.

## Guided

### 1. Implementasi Binary Search Tree (BST)

Pada bagian Guided, dibuat program Binary Search Tree dengan penyimpanan berbasis linked list dan pengoperasian melalui menu. Pilihan yang tersedia mencakup penambahan serta penghapusan node, pencarian data, tiga jenis traversal, penghitungan ukuran dan tinggi tree, pencarian node dengan nilai minimum maupun maksimum, serta penghapusan semua node.

#### a. File `bst.h`

```cpp
#ifndef BST_H
#define BST_H

#include <cstddef>
#define Nil NULL

struct BST {
    int angka;
    BST* left;
    BST* right;
};

typedef BST* node;
typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angkaInput);
void dealokasi(node nodeHapus);
void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angkaCari);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);
bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);

#endif
```

#### b. File `bst.cpp`

```cpp
#include "bst.h"
#include <iostream>

using namespace std;

// NOTE : parameter tree disini maksudnya merujuk ke node;
// baik itu node root atau node lain dari tree

bool isEmpty(BinTree tree)
{
    if (tree == Nil)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createTree(BinTree &tree)
{
    tree = Nil;
}

node alokasi(int angkaInput)
{
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus)
{
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru)
{
    if (tree == Nil)
    {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka
             << " berhasil ditambahkan ke dalam tree!" << endl;
        return;
    }
    else if (nodeBaru->angka < tree->angka)
    {
        insertNode(tree->left, nodeBaru);
    }
    else if (nodeBaru->angka > tree->angka)
    {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari)
{
    if (isEmpty(tree) == true)
    {
        cout << "Tree kosong!" << endl;
    }
    else
    {
        node nodeBantu = tree;
        node parent = Nil;
        bool ketemu = false;

        while (nodeBantu != Nil)
        {
            if (angkaCari < nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->left;
            }
            else if (angkaCari > nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->right;
            }
            else if (angkaCari == nodeBantu->angka)
            {
                ketemu = true;
                break;
            }
        }

        if (ketemu == false)
        {
            cout << "Data tidak ditemukan" << endl;
        }
        else if (ketemu == true)
        {
            cout << "Data ditemukan didalam tree!" << endl;
            cout << "Data Angka : " << nodeBantu->angka << endl;

            // menampilkan parentnya & pengecekan sibling
            node sibling = Nil;
            if (parent != Nil)
            {
                cout << "Parent : " << parent->angka << endl;

                if (parent->left == nodeBantu)
                {
                    sibling = parent->right;
                }
                else if (parent->right == nodeBantu)
                {
                    sibling = parent->left;
                }
            }
            else
            {
                cout << "Parent : - (node root)" << endl;
            }

            // menampilkan siblingnya
            if (sibling != Nil)
            {
                cout << "Sibling : " << sibling->angka << endl;
            }
            else
            {
                cout << "Sibling : - " << endl;
            }

            // menampilkan childnya
            if (nodeBantu->left != Nil)
            {
                cout << "Child kiri : " << nodeBantu->left->angka << endl;
            }
            else if (nodeBantu->left == Nil)
            {
                cout << "Child kiri : -" << endl;
            }

            if (nodeBantu->right != Nil)
            {
                cout << "Child kanan : " << nodeBantu->right->angka << endl;
            }
            else if (nodeBantu->right == Nil)
            {
                cout << "Child kanan : -" << endl;
            }
        }
    }
}

void preOrder(BinTree tree)
{
    // root - child kiri - child kanan
    if (tree == Nil)
    {
        return;
    }
    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree)
{
    // child kiri - root - child kanan
    if (tree == Nil)
    {
        return;
    }
    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree)
{
    // child kiri - child kanan - root
    if (tree == Nil)
    {
        return;
    }
    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka)
{
    if (tree == Nil)
    {
        return false;
    }
    else
    {
        if (angka < tree->angka)
        {
            return deleteNode(tree->left, angka);
        }
        else if (angka > tree->angka)
        {
            return deleteNode(tree->right, angka);
        }
        else
        {
            // Case 1: node yang dihapus adalah leaf
            if (tree->left == Nil && tree->right == Nil)
            {
                node tmp = tree;
                tree = Nil;
                dealokasi(tmp);
            }
            // Case 2: node hanya memiliki right child
            else if (tree->left == Nil)
            {
                node tmp = tree;
                tree = tree->right;
                dealokasi(tmp);
            }
            // Case 3: node hanya memiliki left child
            else if (tree->right == Nil)
            {
                node tmp = tree;
                tree = tree->left;
                dealokasi(tmp);
            }
            // Case 4: node memiliki dua child
            else
            {
                node successor = mostLeft(tree->right);
                tree->angka = successor->angka;
                return deleteNode(tree->right, successor->angka);
            }
            return true;
        }
    }
}

node mostRight(BinTree tree)
{
    while (tree->right != Nil)
    {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree)
{
    while (tree->left != Nil)
    {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree)
{
    if (tree == Nil)
    {
        return;
    }
    else
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        dealokasi(tree);
        tree = Nil;
    }
}

int size(BinTree tree)
{
    if (isEmpty(tree) == true)
    {
        return 0;
    }
    else
    {
        return 1 + size(tree->left) + size(tree->right);
    }
}

int height(BinTree tree)
{
    if (isEmpty(tree) == true)
    {
        return -1;
    }
    else
    {
        int hl = height(tree->left);
        int hr = height(tree->right);
        int maxHeight;

        if (hl > hr)
        {
            maxHeight = hl;
        }
        else
        {
            maxHeight = hr;
        }
        return 1 + maxHeight;
    }
}

// bjorka was here
```

#### c. File `main.cpp`

```cpp
#include <iostream>
#include "bst.h"

using namespace std;

int main()
{
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do
    {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;
                if (deleteNode(tree, angka))
                {
                    cout << "Data " << angka
                         << " berhasil dihapus!" << endl;
                }
                else
                {
                    cout << "Data " << angka
                         << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl;
            cout << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl;
            cout << endl;
            break;

        case 9:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Mostright : " << mostRight(tree)->angka << endl;
            }
            cout << endl;
            break;

        case 10:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl;
            }
            cout << endl;
            break;

        case 11:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}
```

Program Guided dibagi menjadi tiga berkas. Berkas `bst.h` berisi definisi struktur serta deklarasi fungsi, `bst.cpp` memuat isi atau logika dari setiap operasi BST, sedangkan `main.cpp` mengatur menu yang digunakan saat program dijalankan. Melalui menu tersebut, pengguna dapat memilih fungsi yang ingin dipakai. `insertNode()` menempatkan data pada posisi yang sesuai dengan aturan BST. `searchByData()` melakukan pencarian sekaligus menampilkan informasi parent, sibling, dan child dari node yang ditemukan. Sementara itu, fungsi Pre-order, In-order, dan Post-order menyajikan data dengan urutan kunjungan masing-masing. Fungsi `deleteNode()` menghapus node berdasarkan jumlah child yang dimilikinya. Adapun `mostLeft()` dan `mostRight()` digunakan untuk memperoleh nilai terkecil dan terbesar, `size()` menghitung banyak node, dan `height()` menentukan tinggi tree.

## Unguided

### 1. Membuat ADT Binary Search Tree Menggunakan Linked List

Latihan pertama meminta pembuatan ADT Binary Search Tree dengan linked list. ADT disusun dalam tiga file, yaitu `bstree.h` untuk deklarasi tipe data dan fungsi, `bstree.cpp` untuk implementasi fungsi, serta `main.cpp` untuk menjalankan program. Fungsi yang diminta dalam latihan ini meliputi `alokasi()`, `insertNode()`, `findNode()`, dan `printInorder()` [1].

#### a. File `bstree.h`

```cpp
#ifndef BSTREE_H
#define BSTREE_H

#include <cstddef>
#define Nil NULL

typedef int infotype;
typedef struct Node* address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

#endif
```

#### b. File `bstree.cpp`

```cpp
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
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    }

    if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}
```

#### c. File `main.cpp`

```cpp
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
    } else {
        cout << "Node tidak ditemukan." << endl;
    }

    return 0;
}
```

Dalam implementasi ini, setiap `Node` memiliki tempat penyimpanan nilai bernama `info` serta pointer menuju cabang `left` dan `right`. Pembuatan node dilakukan oleh `alokasi()`. Selanjutnya, `insertNode()` menentukan lokasi penyimpanan berdasarkan perbandingan nilai: data yang lebih kecil masuk ke cabang kiri, sedangkan data yang lebih besar masuk ke cabang kanan. Program tidak menambahkan nilai yang sudah ada. Fungsi `findNode()` menelusuri BST secara rekursif untuk menemukan data yang diminta. Fungsi `printInorder()` kemudian menampilkan node dengan urutan kiri, root, dan kanan.

### 2. Membuat Fungsi untuk Menghitung Jumlah Node, Total Informasi, dan Kedalaman Tree

Latihan kedua meminta penambahan tiga fungsi rekursif pada Binary Search Tree, yaitu `hitungJumlahNode()` untuk menghitung jumlah node, `hitungTotalInfo()` untuk menjumlahkan seluruh nilai informasi, dan `hitungKedalaman()` untuk menghitung kedalaman maksimum tree [1].

#### a. File `bstree.h`

```cpp
#ifndef BSTREE_H
#define BSTREE_H

#include <cstddef>
#define Nil NULL

typedef int infotype;
typedef struct Node* address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

#endif
```

#### b. File `bstree.cpp`

```cpp
#include "bstree.h"
#include <iostream>
#include <algorithm>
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
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    }

    if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }

    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }

    start += root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);

    return start;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start - 1;
    }

    int kedalamanKiri = hitungKedalaman(root->left, start + 1);
    int kedalamanKanan = hitungKedalaman(root->right, start + 1);

    return max(kedalamanKiri, kedalamanKanan);
}
```

#### c. File `main.cpp`

```cpp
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

    cout << "Inorder: ";
    printInorder(root);
    cout << endl;

    cout << "Kedalaman: " << hitungKedalaman(root, 0) << endl;
    cout << "Jumlah Node: " << hitungJumlahNode(root) << endl;
    cout << "Total Info: " << hitungTotalInfo(root, 0) << endl;

    return 0;
}
```

`hitungJumlahNode()` memperoleh banyaknya node dengan menghitung node yang sedang diperiksa, kemudian menambahkan hasil perhitungan dari cabang kiri dan kanan. Ketika pointer mencapai `Nil`, tidak ada node yang dihitung sehingga fungsi mengembalikan 0. Pada `hitungTotalInfo()`, nilai `info` setiap node ditambahkan ke variabel penampung `start`, lalu nilai tersebut diteruskan saat fungsi menelusuri kedua subtree. Fungsi `hitungKedalaman()` membandingkan kedalaman cabang kiri dan kanan, kemudian mengambil hasil yang paling besar. Perhitungan pada kode ini dimulai dengan kedalaman root sebesar 0.

### 3. Menampilkan Tree secara Pre-order dan Post-order

Latihan ketiga meminta pembuatan fungsi untuk menampilkan tree menggunakan traversal Pre-order dan Post-order. Susunan node mengikuti ilustrasi pada Gambar 10-18 di modul, dengan nilai 6 sebagai root, nilai 4 dan 7 sebagai anak root, serta node-node lain pada subtree kiri [1].

#### a. File `bstree.h`

```cpp
#ifndef BSTREE_H
#define BSTREE_H

#include <cstddef>
#define Nil NULL

typedef int infotype;
typedef struct Node* address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printPreorder(address root);
void printPostorder(address root);
void dealokasiTree(address root);

#endif
```

#### b. File `bstree.cpp`

```cpp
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
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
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
```

#### c. File `main.cpp`

```cpp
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
```

Pada bagian ini, susunan BST dibangun dengan memasukkan nilai melalui `insertNode()`. Setelah tree terbentuk, `printPreorder()` menampilkan node dengan urutan root, cabang kiri, lalu cabang kanan. Urutan pada `printPostorder()` berbeda karena kedua cabang dikunjungi lebih dahulu dan root ditampilkan paling akhir. Pemanggilan rekursif membuat proses penelusuran dapat diterapkan pada setiap bagian tree. Setelah seluruh proses selesai, `dealokasiTree()` melepaskan memori yang digunakan oleh node-node tersebut.

## Kesimpulan

Dari kegiatan praktikum Modul 10 dapat dipahami bahwa rekursif merupakan metode penyelesaian masalah dengan cara fungsi memanggil dirinya kembali. Penggunaan metode ini memerlukan kondisi dasar sebagai penanda berhentinya proses. Dalam materi tree, rekursif dimanfaatkan untuk menjalankan beberapa operasi pada Binary Search Tree, seperti memasukkan data, mencari node, melakukan perhitungan, dan menelusuri isi tree.

Binary Search Tree menyimpan data dalam susunan hierarkis dengan ketentuan bahwa nilai yang lebih kecil ditempatkan pada bagian kiri dan nilai yang lebih besar berada pada bagian kanan. Pada kegiatan Guided, konsep tersebut diterapkan ke dalam program yang menyediakan menu untuk insert, delete, search, traversal, pencarian nilai paling kecil dan paling besar, serta perhitungan jumlah node dan tinggi tree. Pada kegiatan Unguided, pemahaman dilanjutkan melalui pembuatan ADT BST, penambahan fungsi untuk menghitung node, total nilai dan kedalaman, serta penerapan traversal Pre-order dan Post-order. Praktikum ini memberikan latihan dalam menggunakan pointer, linked list, rekursif, dan struktur data tree melalui bahasa pemrograman C++.

## Referensi

[1] Tim Penyusun Praktikum Struktur Data. (n.d.). *Modul 10: Tree (Bagian Pertama)*. Materi Praktikum Struktur Data, hlm. 77–89.

[2] Weiss, Mark Allen. (2014). *Data Structures and Algorithm Analysis in C++* (4th ed.). Pearson.
