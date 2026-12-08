# Laporan Praktikum Modul 10 – Tree (Bagian Pertama)

**[Daffa Arief Wicaksono] – [109082500192]**

## Dasar Teori

Rekursif dan *tree* merupakan dua konsep yang saling berkaitan dalam struktur data. Rekursif merupakan teknik pemrograman ketika sebuah fungsi memanggil dirinya sendiri untuk menyelesaikan permasalahan yang lebih kecil. Sementara itu, *tree* adalah struktur data non-linear yang menyusun data secara hierarkis melalui hubungan antara simpul atau *node*. Salah satu bentuk tree yang banyak digunakan adalah *Binary Tree*, yaitu tree yang setiap simpulnya memiliki paling banyak dua anak, yaitu anak kiri dan anak kanan [1].

### A. Rekursif

#### 1. Pengertian Rekursif

Rekursif adalah proses ketika suatu fungsi atau prosedur memanggil dirinya sendiri selama kondisi tertentu masih terpenuhi. Teknik ini digunakan untuk menyelesaikan masalah dengan membaginya menjadi bagian-bagian yang lebih kecil, tetapi memiliki pola penyelesaian yang sama. Contohnya adalah perhitungan pangkat dan faktorial.

Penggunaan subprogram rekursif dapat membantu membuat kode lebih mudah dibaca (*readability*), membagi program menjadi bagian-bagian yang lebih terstruktur (*modularity*), serta memungkinkan fungsi digunakan kembali (*reusability*) [1].

#### 2. Kriteria Rekursif

Sebuah fungsi rekursif harus memiliki dua bagian penting, yaitu:

- **Kondisi berhenti (*base case*)**, yaitu kondisi khusus yang membuat fungsi berhenti memanggil dirinya sendiri.
- **Pemanggilan rekursif (*recursive call*)**, yaitu pemanggilan fungsi terhadap dirinya sendiri dengan parameter yang semakin mendekati kondisi berhenti.

Jika kondisi berhenti tidak dibuat dengan benar, fungsi dapat terus memanggil dirinya sendiri dan menyebabkan proses program tidak selesai.

#### 3. Kelebihan dan Kekurangan Rekursif

Rekursif dapat membuat algoritma lebih ringkas dan mudah dipahami, terutama untuk permasalahan yang memiliki pola berulang atau bertingkat. Namun, setiap pemanggilan fungsi membutuhkan ruang memori untuk menyimpan *activation record* dan variabel lokal. Oleh karena itu, rekursif dapat membutuhkan memori dan waktu pemrosesan lebih besar dibandingkan penyelesaian secara iteratif [1].

Rekursif sesuai digunakan ketika permasalahan lebih mudah dijelaskan secara rekursif dan penggunaan sumber daya masih dapat diterima. Contoh penerapannya adalah perhitungan faktorial, pangkat, pencarian, serta penelusuran simpul pada tree.

#### 4. Contoh Penerapan Rekursif

Salah satu contoh rekursif adalah perhitungan pangkat suatu bilangan. Perhitungan \(x^y\) dapat dilakukan dengan mengalikan nilai \(x\) secara berulang. Secara rekursif, ketika \(y = 1\), hasilnya adalah \(x\). Jika \(y\) lebih besar dari 1, fungsi mengembalikan hasil perkalian \(x\) dengan pemanggilan `pangkat(x, y-1)`.

Contoh lainnya adalah faktorial. Faktorial dari bilangan 0 dan 1 bernilai 1, sedangkan faktorial bilangan yang lebih besar dari 1 dihitung dengan mengalikan bilangan tersebut dengan faktorial satu angka di bawahnya [1].

### B. Tree

#### 1. Pengertian Tree

Tree merupakan struktur data non-linear yang menggambarkan hubungan data secara hierarkis. Tree dapat dipahami sebagai kumpulan simpul yang saling terhubung tanpa membentuk sirkuit. Sebuah tree memiliki satu simpul utama yang disebut *root* atau akar. Simpul lainnya memiliki satu simpul pendahulu atau *parent*, kecuali root [1].

#### 2. Terminologi pada Tree

Beberapa istilah yang digunakan dalam struktur data tree adalah:

- **Root**: simpul paling atas yang menjadi awal atau akar tree.
- **Parent**: simpul yang memiliki satu atau beberapa anak.
- **Child**: simpul yang berada di bawah simpul parent.
- **Path**: lintasan yang menghubungkan satu simpul dengan simpul lainnya.
- **Sibling**: simpul-simpul yang memiliki parent yang sama.
- **Degree**: jumlah anak yang dimiliki oleh suatu simpul. Derajat tree merupakan derajat maksimum dari seluruh simpulnya.
- **Leaf**: simpul yang tidak mempunyai anak atau memiliki derajat nol.
- **Internal Node**: simpul yang mempunyai setidaknya satu anak.
- **Height atau Depth**: ukuran kedalaman tree berdasarkan lintasan terpanjang dari root menuju simpul yang paling dalam.

#### 3. Jenis-Jenis Tree

**a. Ordered Tree**

Ordered Tree merupakan tree yang memperhatikan urutan anak-anak dari setiap simpul. Perubahan urutan anak dapat menghasilkan susunan tree yang berbeda.

**b. Binary Tree**

Binary Tree adalah tree yang setiap simpulnya memiliki maksimal dua anak, yaitu *left child* dan *right child*. Jumlah maksimum simpul pada level ke-\(r\) adalah \(2^r\), dengan asumsi root berada pada level 0 [1].

**c. Complete Binary Tree**

Complete Binary Tree merupakan binary tree yang setiap levelnya terisi penuh, kecuali kemungkinan pada level terakhir. Pengisian simpul pada level terakhir dilakukan dari posisi paling kiri.

**d. Extended Binary Tree**

Extended Binary Tree adalah binary tree yang setiap simpulnya memiliki tepat dua anak atau tidak memiliki anak sama sekali. Simpul yang mempunyai dua anak disebut *internal node*, sedangkan simpul yang tidak mempunyai anak disebut *external node*.

**e. Binary Search Tree (BST)**

Binary Search Tree merupakan binary tree yang memiliki aturan pengurutan nilai. Nilai pada subtree kiri harus lebih kecil daripada nilai parent, sedangkan nilai pada subtree kanan harus lebih besar daripada nilai parent. Aturan tersebut berlaku pada setiap subtree [1][3].

**f. AVL Tree**

AVL Tree merupakan Binary Search Tree yang menjaga keseimbangan tinggi antara subtree kiri dan subtree kanan. Selisih tinggi kedua subtree pada suatu simpul tidak boleh lebih dari satu.

**g. Heap Tree**

Heap merupakan tree yang memenuhi aturan hubungan nilai antara parent dan anaknya. Pada *Minimum Heap*, nilai parent lebih kecil daripada kedua anaknya. Sebaliknya, pada *Maximum Heap*, nilai parent lebih besar daripada kedua anaknya [1].

#### 4. Operasi pada Binary Search Tree

Operasi yang dapat dilakukan pada Binary Search Tree antara lain:

- **Insert**: memasukkan simpul baru. Jika nilai yang dimasukkan lebih kecil daripada nilai parent, simpul ditempatkan pada subtree kiri. Jika lebih besar, simpul ditempatkan pada subtree kanan.
- **Update**: mengubah nilai pada simpul. Jika perubahan menyebabkan posisi simpul tidak sesuai dengan aturan BST, struktur perlu disusun kembali agar aturan pengurutan tetap terpenuhi.
- **Search**: mencari nilai dengan membandingkan nilai yang dicari terhadap root atau simpul yang sedang diperiksa. Pencarian dilanjutkan ke subtree kiri jika nilai yang dicari lebih kecil, atau ke subtree kanan jika lebih besar.
- **Delete**: menghapus simpul. Penghapusan dibedakan berdasarkan jumlah anak, yaitu simpul daun, simpul dengan satu anak, dan simpul dengan dua anak.
- **Most-Left**: mencari simpul paling kiri yang memiliki nilai terkecil dalam BST.
- **Most-Right**: mencari simpul paling kanan yang memiliki nilai terbesar dalam BST.

#### 5. Traversal pada Binary Tree

Traversal adalah proses mengunjungi simpul-simpul pada tree dengan urutan tertentu. Tiga jenis traversal dasar adalah *pre-order*, *in-order*, dan *post-order* [1][2].

- **Pre-order**: mengunjungi root terlebih dahulu, kemudian subtree kiri, lalu subtree kanan (Root – Left – Right).
- **In-order**: mengunjungi subtree kiri terlebih dahulu, kemudian root, lalu subtree kanan (Left – Root – Right).
- **Post-order**: mengunjungi subtree kiri, kemudian subtree kanan, dan root pada bagian terakhir (Left – Right – Root).

Ketiga metode tersebut dapat diterapkan menggunakan fungsi rekursif. Perbedaan urutannya terletak pada posisi kunjungan terhadap root.

## Guided

### 1. Program Rekursif Menghitung Pangkat Bilangan

Program ini digunakan untuk menghitung hasil pangkat suatu bilangan dengan menggunakan fungsi rekursif. Fungsi `pangkat()` memanggil dirinya sendiri dengan nilai eksponen yang dikurangi satu sampai mencapai kondisi berhenti, yaitu ketika eksponen bernilai 1. Pada program ini, masukan eksponen dibatasi pada bilangan positif.

**main.cpp**

```cpp
#include <iostream>
using namespace std;

int pangkat(int x, int y) {
    if (y == 1) {
        return x;
    } else {
        return x * pangkat(x, y - 1);
    }
}

int main() {
    int bil, bil_pkt;

    cout << "Menghitung x^y" << endl;
    cout << "Masukkan nilai x: ";
    cin >> bil;

    cout << "Masukkan nilai y: ";
    cin >> bil_pkt;

    if (bil_pkt < 1) {
        cout << "Eksponen harus lebih besar atau sama dengan 1." << endl;
    } else {
        cout << bil << "^" << bil_pkt << " = "
             << pangkat(bil, bil_pkt) << endl;
    }

    return 0;
}
```

Pada program tersebut, fungsi `pangkat()` menerima dua parameter, yaitu bilangan dasar `x` dan eksponen `y`. Jika `y` bernilai 1, fungsi langsung mengembalikan nilai `x`. Jika belum, fungsi mengalikan `x` dengan hasil pemanggilan `pangkat(x, y-1)`. Dengan cara tersebut, perhitungan dilakukan secara bertahap sampai kondisi berhenti tercapai.

### 2. Program Rekursif Menghitung Faktorial

Program ini digunakan untuk menghitung faktorial dari suatu bilangan. Faktorial merupakan perkalian berurutan dari bilangan tersebut sampai dengan 1. Fungsi `faktorial()` menggunakan kondisi berhenti ketika nilai parameter sama dengan 0 atau 1. Jika nilai lebih besar dari 1, fungsi akan memanggil dirinya sendiri dengan parameter yang dikurangi satu.

**main.cpp**

```cpp
#include <iostream>
using namespace std;

long long faktorial(long long a) {
    if (a == 1 || a == 0) {
        return 1;
    } else if (a > 1) {
        return a * faktorial(a - 1);
    } else {
        return 0;
    }
}

int main() {
    long long n;

    cout << "Masukkan nilai faktorial: ";
    cin >> n;

    if (n < 0) {
        cout << "Faktorial tidak didefinisikan untuk bilangan negatif."
             << endl;
    } else {
        cout << n << "! = " << faktorial(n) << endl;
    }

    return 0;
}
```

Fungsi `faktorial()` akan terus memanggil dirinya sendiri selama nilai parameter lebih besar dari 1. Setiap pemanggilan mengalikan nilai saat ini dengan hasil faktorial dari bilangan sebelumnya. Ketika parameter mencapai 1 atau 0, fungsi mengembalikan nilai 1 sehingga proses rekursif dapat diselesaikan.

### 3. Program Traversal pada Binary Tree

Program ini menerapkan tiga metode traversal pada Binary Tree, yaitu pre-order, in-order, dan post-order. Setiap fungsi memeriksa apakah simpul yang sedang dikunjungi bernilai `NULL`. Jika simpul tidak kosong, fungsi menjalankan proses sesuai urutan traversal yang digunakan.

**main.cpp**

```cpp
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* left;
    Node* right;
};

Node* newNode(int data) {
    Node* node = new Node;
    node->info = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void preOrder(Node* root) {
    if (root != NULL) {
        cout << root->info << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
}

void inOrder(Node* root) {
    if (root != NULL) {
        inOrder(root->left);
        cout << root->info << " ";
        inOrder(root->right);
    }
}

void postOrder(Node* root) {
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        cout << root->info << " ";
    }
}

void deleteTree(Node* root) {
    if (root != NULL) {
        deleteTree(root->left);
        deleteTree(root->right);
        delete root;
    }
}

int main() {
    Node* root = newNode(1);

    root->left = newNode(2);
    root->right = newNode(4);

    root->left->left = newNode(5);
    root->left->right = newNode(7);
    root->left->left->left = newNode(10);

    root->right->left = newNode(8);
    root->right->right = newNode(9);

    cout << "Pre-order: ";
    preOrder(root);
    cout << endl;

    cout << "In-order: ";
    inOrder(root);
    cout << endl;

    cout << "Post-order: ";
    postOrder(root);
    cout << endl;

    deleteTree(root);
    return 0;
}
```

Pada program tersebut, struktur `Node` memiliki tiga bagian, yaitu `info` untuk menyimpan data, `left` untuk menunjuk anak kiri, dan `right` untuk menunjuk anak kanan. Fungsi `newNode()` digunakan untuk membuat simpul baru. Selanjutnya, fungsi `preOrder()`, `inOrder()`, dan `postOrder()` mengunjungi seluruh simpul dengan urutan yang berbeda. Fungsi `deleteTree()` digunakan untuk membebaskan memori seluruh simpul setelah proses traversal selesai.

## Unguided

### 1. Membuat ADT Binary Search Tree Menggunakan Linked List

Latihan pertama meminta pembuatan ADT Binary Search Tree dengan menggunakan linked list. ADT dibuat dalam tiga file, yaitu `bstree.h` untuk deklarasi tipe data dan fungsi, `bstree.cpp` untuk implementasi fungsi, serta `main.cpp` untuk menjalankan program. Fungsi yang digunakan meliputi `alokasi()`, `insertNode()`, `findNode()`, dan `printInorder()` sesuai instruksi modul.

**bstree.h**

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

**bstree.cpp**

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

**main.cpp**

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

Pada latihan ini, setiap simpul menyimpan nilai `info` serta dua pointer, yaitu `left` dan `right`. Fungsi `alokasi()` membuat simpul baru dan mengatur kedua pointer anak menjadi `Nil`. Fungsi `insertNode()` memasukkan data berdasarkan aturan BST. Nilai yang lebih kecil ditempatkan pada subtree kiri, sedangkan nilai yang lebih besar ditempatkan pada subtree kanan. Jika nilai yang dimasukkan sudah ada, proses tidak menambahkan simpul duplikat.

Fungsi `findNode()` mencari nilai dengan membandingkannya terhadap simpul yang sedang diperiksa. Pencarian akan bergerak ke kiri atau kanan sesuai perbandingan nilai. Sementara itu, `printInorder()` mengunjungi subtree kiri, root, kemudian subtree kanan. Oleh karena itu, penelusuran inorder pada BST menampilkan nilai secara berurutan dari yang terkecil hingga terbesar.

### 2. Membuat Fungsi untuk Menghitung Jumlah Node, Total Informasi, dan Kedalaman Tree

Latihan kedua meminta penambahan tiga fungsi rekursif pada ADT Binary Search Tree. Fungsi tersebut adalah `hitungJumlahNode()` untuk menghitung banyak simpul, `hitungTotalInfo()` untuk menjumlahkan seluruh nilai pada simpul, dan `hitungKedalaman()` untuk memperoleh kedalaman maksimum tree.

Pada implementasi berikut, fungsi `hitungTotalInfo()` menggunakan parameter `start` sebagai penampung jumlah sementara. Fungsi `hitungKedalaman()` menggunakan `start = 0` untuk menghitung kedalaman berdasarkan jumlah sisi dari root menuju simpul terdalam.

**bstree.h**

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

**bstree.cpp**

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

**main.cpp**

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

Fungsi `hitungJumlahNode()` menghitung seluruh simpul dengan menjumlahkan satu simpul saat ini, jumlah simpul pada subtree kiri, dan jumlah simpul pada subtree kanan. Jika pointer yang diperiksa bernilai `Nil`, fungsi mengembalikan 0 karena tidak terdapat simpul.

Fungsi `hitungTotalInfo()` menjumlahkan nilai `info` dari setiap simpul. Nilai sementara disimpan pada parameter `start`, kemudian diteruskan ke pemanggilan rekursif pada subtree kiri dan kanan. Fungsi `hitungKedalaman()` membandingkan kedalaman subtree kiri dan kanan, lalu mengembalikan nilai yang lebih besar. Dengan demikian, fungsi dapat memperoleh kedalaman maksimum dari root menuju simpul terdalam.

### 3. Menampilkan Tree Secara Pre-order dan Post-order

Latihan ketiga meminta program untuk menampilkan susunan tree menggunakan traversal pre-order dan post-order. Struktur tree mengikuti ilustrasi pada Gambar 10-18 dalam modul, dengan nilai 6 sebagai root, 4 sebagai anak kiri, dan 7 sebagai anak kanan. Simpul 4 memiliki anak 2 dan 5, sedangkan simpul 2 memiliki anak 1 dan 3.

**bstree.h**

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

**bstree.cpp**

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

**main.cpp**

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

Pada program tersebut, fungsi `insertNode()` membentuk BST sesuai urutan nilai yang dimasukkan. Fungsi `printPreorder()` mengunjungi root terlebih dahulu, kemudian seluruh subtree kiri dan subtree kanan. Sementara itu, `printPostorder()` mengunjungi subtree kiri dan subtree kanan terlebih dahulu, kemudian menampilkan root. Kedua fungsi menggunakan rekursi agar seluruh simpul pada tree dapat dikunjungi sesuai aturan traversal masing-masing.

## Kesimpulan

Berdasarkan materi dan latihan pada Modul 10, rekursif merupakan teknik pemrograman yang memungkinkan suatu fungsi memanggil dirinya sendiri untuk menyelesaikan permasalahan secara bertahap. Agar proses rekursif berjalan dengan benar, fungsi harus memiliki kondisi berhenti dan pemanggilan rekursif yang mengarah pada kondisi tersebut. Konsep ini diterapkan dalam perhitungan pangkat, faktorial, serta penelusuran struktur tree.

Tree merupakan struktur data non-linear yang menyimpan data dalam bentuk hierarki. Salah satu bentuknya adalah Binary Tree, yang setiap simpulnya memiliki maksimal dua anak. Pada Binary Search Tree, penempatan nilai mengikuti aturan bahwa nilai yang lebih kecil berada pada subtree kiri dan nilai yang lebih besar berada pada subtree kanan. Melalui praktikum ini, konsep tree diterapkan dalam operasi penyisipan, pencarian, penghitungan jumlah simpul, penjumlahan nilai, penghitungan kedalaman, serta traversal pre-order, in-order, dan post-order. Dengan demikian, pemahaman mengenai rekursif dan Binary Search Tree dapat membantu dalam mengelola serta menelusuri data yang memiliki hubungan hierarkis.

## Referensi

[1] Telkom University, Fakultas Informatika. (n.d.). *Modul Praktikum Struktur Data: Modul 10 Tree (Bagian Pertama)*, hlm. 77–89.

[2] Li, H. (2016). “Binary Tree’s Recursion Traversal Algorithm and Its Improvement.” *Journal of Computer and Communications*, 4, 42–47. https://doi.org/10.4236/jcc.2016.47006.

[3] Lorenzen, A., Leijen, D., Swierstra, W., & Lindley, S. (2024). “The Functional Essence of Imperative Binary Search Trees.” *Proceedings of the ACM on Programming Languages*, 8(PLDI), Article 168. https://doi.org/10.1145/3656398.
