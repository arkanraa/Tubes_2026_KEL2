#include "child2.h"

void create_list_child2(List_child2 &L){
    L.first = NULL;
    L.last = NULL;
}

adr_child2 alokasi_child2(info_child2 x){
    adr_child2 P = new elm_child2;
    P->info = x;
    P->next = NULL;
    P->prev = NULL;
    P->produk = NULL;
    return P;
}

void dealokasi_child2(adr_child2 &P){
    delete P;
    P = NULL;
}

void insert_last_child2(List_child2 &L, adr_child2 P){
    if (find_element_child2(L, P->info) != NULL) {
    cout << "ID item sudah ada\n";
    dealokasi_child2(P);
    return;
    }
    if (L.first == NULL) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_child2(List_child2 &L, adr_child2 &P){
    P = L.first;
    if (P == NULL) return;
    if (L.first == L.last) {
        L.first = NULL;
        L.last = NULL;
    } else {
        L.first = P->next;
        L.first->prev = NULL;
        P->next = NULL;
    }
}

void delete_last_child2(List_child2 &L, adr_child2 &P){
    P = L.last;
    if (P == NULL) return;
    if (L.first == L.last) {
        L.first = NULL;
        L.last = NULL;
    } else {
        L.last = P->prev;
        L.last->next = NULL;
        P->prev = NULL;
    }
}

// Melepas elemen P (yang sudah ada di dalam L) dari list
void delete_child2(List_child2 &L, adr_child2 &P){
    if (P == NULL || L.first == NULL) return;
    if (P == L.first) {
        delete_first_child2(L, P);
    } else if (P == L.last) {
        delete_last_child2(L, P);
    } else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
        P->next = NULL;
        P->prev = NULL;
    }
}

void print_list_child2(List_child2 L, bool all){
    adr_child2 P = L.first;
    if (P == NULL) {
        cout << "      (keranjang kosong)\n";
        return;
    }
    int i = 1;
    while (P != NULL) {
        cout << "      " << i << ". Item ";
        print_data(P->info, all);
        cout << "\n         Produk: ";
        if (P->produk != NULL) {
            print_data(P->produk->info, true);
        } else {
            cout << "(produk sudah tidak tersedia)";
        }
        cout << "\n";
        P = P->next;
        i++;
    }
}

// Pencarian berdasarkan ID
adr_child2 find_element_child2(List_child2 L, info_child2 x){
    adr_child2 P = L.first;
    while (P != NULL && P->info.id != x.id) {
        P = P->next;
    }
    return P;
}

int count_child2(List_child2 L){
    int n = 0;
    adr_child2 P = L.first;
    while (P != NULL) {
        n++;
        P = P->next;
    }
    return n;
}
