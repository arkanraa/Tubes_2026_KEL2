#include "../tipe_data.h"
#include "menu2.h"
#include "parent2.h"
#include "child2.h"
#include "relasi2.h"

void menu_2(List_parent2 &L_p2, List_child1 &L_produk) {

    adr_parent2 P_p2;
    adr_child2 P_c2;
    adr_child1 P_prod;

    info_parent2 x_p2;
    info_child2 x_c2;
    info_child1 x_prod;

    int pilihan;
    do {
        cout << "\n==================================================\n";
        cout << "   MODUL 2: PEMBELI & KERANJANG BELANJA\n";
        cout << "==================================================\n";
        cout << "1. Insert Pembeli Baru\n";
        cout << "2. Show List Pembeli\n";
        cout << "3. Search Pembeli by ID\n";
        cout << "4. Insert Item ke Keranjang (Relasi Produk)\n";
        cout << "5. Show List Item dari Suatu Pembeli\n";
        cout << "6. Search Item by ID dari Suatu Pembeli\n";
        cout << "7. Hapus Pembeli (Cascading Delete)\n";
        cout << "8. Hapus Item dari Keranjang\n";
        cout << "9. Show List Lengkap Pembeli & Keranjang\n";
        cout << "0. Kembali ke Menu Utama\n";
        cout << "Pilih menu Modul 2: ";
        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(10000, '\n');
            pilihan = -1;
        }
        cout << "\n";

        switch (pilihan) {
        case 1:
            terima_data(x_p2, false);
            if (find_element_parent2(L_p2, x_p2) != NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " sudah terdaftar.\n";
            } else {
                terima_detail(x_p2);
                insert_last_parent2(L_p2, alokasi_parent2(x_p2));
                cout << "[v] Pembeli berhasil diregistrasi.\n";
            }
            break;

        case 2:
            print_list_parent2(L_p2, false);
            break;

        case 3:
            cout << "Masukkan ";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
            } else {
                cout << "[v] Ditemukan -> ";
                print_data(P_p2->info, true);
                cout << " | Item di keranjang: " << count_child2(P_p2->keranjang) << "\n";
            }
            break;

        case 4:
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
                break;
            }
            cout << "ID Produk: ";
            getline(cin >> ws, x_prod.id);
            P_prod = find_element_child1(L_produk, x_prod);
            if (P_prod == NULL) {
                cout << "[!] Produk dengan ID " << x_prod.id << " tidak ditemukan.\n";
                break;
            }
            terima_data(x_c2, false);
            if (find_element_child2(P_p2->keranjang, x_c2) != NULL) {
                cout << "[!] Item dengan ID " << x_c2.id
                     << " sudah ada di keranjang pembeli ini.\n";
            } else {
                terima_detail(x_c2);
                P_c2 = alokasi_child2(x_c2);
                hubungkan_produk2(P_c2, P_prod);
                add_child2(P_p2, P_c2);
                cout << "[v] Item berhasil ditambahkan ke keranjang.\n";
            }
            break;

        case 5:
            cout << "Masukkan ";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
            } else {
                cout << "Keranjang milik ";
                print_data(P_p2->info, true);
                cout << ":\n";
                print_list_child2(P_p2->keranjang, true);
            }
            break;

        case 6:
            cout << "Masukkan ";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
                break;
            }
            cout << "Masukkan ";
            terima_data(x_c2, false);
            P_c2 = find_element_child2(P_p2->keranjang, x_c2);
            if (P_c2 == NULL) {
                cout << "[!] Item " << x_c2.id << " tidak ditemukan di keranjang Pembeli "
                     << x_p2.id << ".\n";
            } else {
                cout << "[v] Ditemukan -> ";
                print_data(P_c2->info, true);
                cout << "\n    Produk: ";
                if (P_c2->produk != NULL) print_data(P_c2->produk->info, true);
                else cout << "(produk sudah tidak tersedia)";
                cout << "\n";
            }
            break;

        case 7:
            cout << "Pembeli yang akan dihapus -> ";
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
            } else {
                delete_all_child2(P_p2);          // hapus semua item keranjangnya dulu
                delete_parent2(L_p2, P_p2);       // lepas pembeli dari list
                dealokasi_parent2(P_p2);
                cout << "[v] Pembeli " << x_p2.id
                     << " beserta seluruh isi keranjangnya berhasil dihapus.\n";
            }
            break;

        case 8:
            terima_data(x_p2, false);
            P_p2 = find_element_parent2(L_p2, x_p2);
            if (P_p2 == NULL) {
                cout << "[!] Pembeli dengan ID " << x_p2.id << " tidak ditemukan.\n";
                break;
            }
            cout << "Item yang akan dihapus -> ";
            terima_data(x_c2, false);
            P_c2 = find_element_child2(P_p2->keranjang, x_c2);
            if (P_c2 == NULL) {
                cout << "[!] Item " << x_c2.id << " tidak ditemukan di keranjang Pembeli "
                     << x_p2.id << ".\n";
            } else {
                remove_child2(P_p2, P_c2);
                dealokasi_child2(P_c2);
                cout << "[v] Item berhasil dihapus dari keranjang.\n";
            }
            break;

        case 9:
            print_list_parent2(L_p2, true);
            break;

        case 0:
            cout << "Kembali ke Menu Utama...\n";
            break;

        default:
            cout << "[!] Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}
