#include "CLL.h"

int main() {
    List L;
    Group G;
    createList(L);

    tambahAnggota(L, "001", "Rara", 20);
    tambahAnggota(L, "002", "Bima", 22);
    tambahAnggota(L, "003", "Nisa", 19);

    printList(L);
    pemilihan(L, G);

    cout << "Ketua: " << G.ketua->info.nama << " (" << G.ketua->info.umur << ")" << endl;
    cout << "Bendahara: " << G.bendahara->info.nama << " (" << G.bendahara->info.umur << ")" << endl;
}
