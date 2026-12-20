#include "../tipe_data.h"
#include "menu2.h"
#include "parent2.h"
#include "child2.h"
#include "relasi2.h"

void menu_2(List_parent2 &L_p2, List_child2 &L_c2, List_rel2 &L_r2) {

    adr_parent2 P_p2;
    adr_child2 P_c2;
	adr_rel2 P_r2;
    info_parent2 x_p2;
    info_child2 x_c2;

    int pilihan;
    do {
        cout << "\n==================================================\n";
        cout << "  Contoh Menu M-N dengan List RELASI Terpisah \n";
        cout << "==================================================\n";
        cout << "1. Insert Pembeli Baru\n";
        cout << "2. Show List Pembeli\n";
        cout << "3. Search Pembeli\n";
        cout << "4. Insert Produk Baru\n";
        cout << "5. Show List Produk\n";
        cout << "6. Search Produk\n";
        cout << "7. Add Produk ke dalam Pembeli\n";
        cout << "8. Remove Produk dari Pembeli\n";
        cout << "9. Delete Produk\n";
        cout << "10. Print All\n";
        cout << "0. Kembali\n";
        cout << "Pilih modul: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1: //insertlast pembeli
        cout << "1. Insert Pembeli Baru\n";
            break;
        case 2: //print parent
        cout << "2. Show List Pembeli\n";
            break;
        case 3: //searching 
        cout << "3. Search Pembeli\n";
            break;
        case 4: //insert ke etalase?
        cout << "4. Insert Produk Baru\n";
            break;
        case 5: //print anak
        cout << "5. Show List Produk\n";
            break;
        case 6: //search anak
        cout << "6. Search Produk\n";
            break;
        case 7: //insert ke keranjang
        cout << "7. Add Produk ke dalam Pembeli\n";
            break;
        case 8: //taro lagi ke etalase
        cout << "8. Remove Produk dari Pembeli\n";
            break;
        case 9: //produk diilangin dr etalase
        cout << "9. Delete Produk\n";
            break;
        case 10: //pembeli + produk
        cout << "10. Print All\n";
            break;
        case 0: //ini kan udah menu???
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}
