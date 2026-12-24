#include "relasi2.h"


void hubungkan_produk2(adr_child2 K, adr_child1 Prod){
    if (K != NULL) {
        K->produk = Prod;
    }
}

bool produk_dipakai2(List_parent2 L, adr_child1 Prod){
    adr_parent2 P = L.first;
    while (P != NULL) {
        adr_child2 K = P->keranjang.first;
        while (K != NULL) {
            if (K->produk == Prod) return true;
            K = K->next;
        }
        P = P->next;
    }
    return false;
}

void putus_relasi_produk2(List_parent2 &L, adr_child1 Prod){
    adr_parent2 P = L.first;
    while (P != NULL) {
        adr_child2 K = P->keranjang.first;
        while (K != NULL) {
            if (K->produk == Prod) K->produk = NULL;
            K = K->next;
        }
        P = P->next;
    }
}
