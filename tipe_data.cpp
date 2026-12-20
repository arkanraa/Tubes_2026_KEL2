#include "tipe_data.h"
void print_data(info_parent2 x, bool all){
    cout << "[" << x.id << "]";
    if (all) {
        cout << " " << x.nama << " | Alamat: " << x.alamat;
    }
}

void terima_data(info_parent2 &x, bool all){
    cout << "ID Pembeli: ";
    cin >> x.id;
    if (all) {
        terima_detail(x);
    }
}

void terima_detail(info_parent2 &x){
    cout << "Nama Pembeli: ";
    getline(cin >> ws, x.nama);
    cout << "Alamat: ";
    getline(cin >> ws, x.alamat);
}

void print_data(info_child2 x, bool all){
    cout << "[" << x.id << "]";
    if (all) {
        cout << " Jumlah: " << x.jumlah << " | Catatan: " << x.catatan;
    }
}

void terima_data(info_child2 &x, bool all){
    cout << "ID Item Keranjang: ";
    cin >> x.id;
    if (all) {
        terima_detail(x);
    }
}

void terima_detail(info_child2 &x){
    cout << "Jumlah: ";
    while (!(cin >> x.jumlah) || x.jumlah <= 0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Jumlah harus angka > 0. Jumlah: ";
    }
    cout << "Catatan (isi - jika kosong): ";
    getline(cin >> ws, x.catatan);
}
