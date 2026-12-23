#ifndef RELASI2_H_INCLUDED
#define RELASI2_H_INCLUDED

#include "parent2.h"
#include "child2.h"
#include "../kel_1/child1.h"

#include <iostream>
using namespace std;

// Relasi modul_pembeli tidak memakai list relasi terpisah:
// setiap ItemKeranjang (elm_child2) menyimpan pointer langsung ke Produk (adr_child1).
// File ini berisi operasi-operasi untuk relasi Item -> Produk tersebut.

void hubungkan_produk2(adr_child2 K, adr_child1 Prod);
bool produk_dipakai2(List_parent2 L, adr_child1 Prod);
void putus_relasi_produk2(List_parent2 &L, adr_child1 Prod);

#endif // RELASI2_H_INCLUDED