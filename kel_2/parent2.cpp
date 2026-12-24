#include "parent2.h"
#include "relasi2.h"

void create_list_parent2(List_parent2 &L){
    L.first = nullptr;
}

adr_parent2 alokasi_parent2(info_parent2 x){
    adr_parent2 p = new elm_parent2;
    p->info = x;
    p->next = nullptr;
    create_list_child2(p->keranjang);
    return p;
}

void insert_last_parent2(List_parent2 &L, adr_parent2 p){
    if (find_element_parent2(L, p->info) != nullptr){
        cout << "ID sudah ada" << endl;
        delete p;
    } else if (L.first == nullptr) {
        L.first = p;
    } else {
        adr_parent2 q = L.first;
        while (q->next != nullptr){
            q = q->next;
        }
        q->next = p;
    }
}

void delete_first_parent2(List_parent2 &L, adr_parent2 &p){
    p = L.first;
    if (p != nullptr){
        L.first = p->next;
        p->next = nullptr;
    }
}

void delete_last_parent2(List_parent2 &L, adr_parent2 &p){
    adr_parent2 q;
    p = L.first;
    if (p != nullptr){
        if (p->next == nullptr){
            L.first = nullptr;
        } else {
            q = L.first;
            while (q->next->next != nullptr){
                q = q->next;
            }
            p = q->next;
            q->next = nullptr;
        }
    } else {
        cout << "Ngga ada NDES!" << endl;
    }
}

void delete_parent2(List_parent2 &L, adr_parent2 &p){
    adr_parent2 q;
    if (p != nullptr && L.first != nullptr) {
        if (p == L.first){
            delete_first_parent2(L, p);
        } else {
            q = L.first;
            while (q->next != nullptr && q->next != p){
                q = q->next;
            }
            if (q->next == p){
                q->next = p->next;
                p->next = nullptr;
            }
        }
    }
}

void print_list_parent2(List_parent2 L, bool all){
    adr_parent2 p = L.first;
    if (p == nullptr) {
        cout << "List pembeli kosong" << endl;
    }
    while (p != nullptr){
        print_data(p->info, true);
        cout << endl;
        if (all) {
            print_list_child2(p->keranjang, true);
        }
        p = p->next;
    }
}

adr_parent2 find_element_parent2(List_parent2 L, info_parent2 x){
    adr_parent2 p = L.first;
    while (p != nullptr && p->info.id != x.id) {
        p = p->next;
    }
    return p;
}

void dealokasi_parent2(adr_parent2 &p){
    delete p;
    p = nullptr;
}

void add_child2(adr_parent2 &R, adr_child2 K){
    if (R != nullptr && K != nullptr) {
        insert_last_child2(R->keranjang, K);
    }
}

void remove_child2(adr_parent2 &R, adr_child2 &K){
    if (R != nullptr && K != nullptr) {
        delete_child2(R->keranjang, K);
    }
}

void delete_all_child2(adr_parent2 &R){
    adr_child2 K;
    while (R->keranjang.first != nullptr) {
        delete_first_child2(R->keranjang, K);
        dealokasi_child2(K);
    }
}
