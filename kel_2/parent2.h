#ifndef PARENT2_H_INCLUDED
#define PARENT2_H_INCLUDED

#include "../tipe_data.h"
#include "child2.h"

#include <iostream>
using namespace std;

// PARENT : Singly Linked List Pembeli
// Setiap Pembeli memiliki list ItemKeranjang (DLL) di dalamnya
typedef struct elm_parent2 *adr_parent2;

struct elm_parent2 {
    info_parent2 info;
    adr_parent2 next;
    List_child2 keranjang;
};

struct List_parent2 {
    adr_parent2 first;
};

void create_list_parent2(List_parent2 &L);
adr_parent2 alokasi_parent2(info_parent2 x);
void dealokasi_parent2(adr_parent2 &P);

void insert_last_parent2(List_parent2 &L, adr_parent2 P);

void delete_first_parent2(List_parent2 &L, adr_parent2 &P);
void delete_last_parent2(List_parent2 &L, adr_parent2 &P);
void delete_parent2(List_parent2 &L, adr_parent2 &P);

void print_list_parent2(List_parent2 L, bool all);
adr_parent2 find_element_parent2(List_parent2 L, info_parent2 x);

void add_child2(adr_parent2 &R, adr_child2 K);
void remove_child2(adr_parent2 &R, adr_child2 &K);
void delete_all_child2(adr_parent2 &R);   // untuk cascading delete

#endif // PARENT2_H_INCLUDED
