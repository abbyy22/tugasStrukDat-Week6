#include "CLL.h"

void createList(List &L) {
    L.first = NULL;
    L.last = NULL;
}

address createNewElmt(string nim, string nama, int umur) {
    address p = new ElmList;
    if (p != NULL) {
        p->info.nim = nim;
        p->info.nama = nama;
        p->info.umur = umur;
        p->next = NULL;
    }
    return p;
}

bool isEmpty(List L) {
    return (L.first == NULL);
}

void tambahAnggota(List &L, string nim, string nama, int umur) {
    address p = createNewElmt(nim, nama, umur);
    if (isEmpty(L)) {
        L.first = p;
        L.last = p;
        p->next = p;
    } else {
        p->next = L.first;
        L.last->next = p;
        L.first = p;
    }
}

void pemilihan(List L, Group &G) {
    if (isEmpty(L)) {
        G.ketua = NULL;
        G.bendahara = NULL;
        return;
    }

    address p = L.first;
    G.ketua = p;
    G.bendahara = p;
    do {
        if (p->info.umur > G.ketua->info.umur)
            G.ketua = p;
        if (p->info.umur < G.bendahara->info.umur)
            G.bendahara = p;
        p = p->next;
    } while (p != L.first);
}

void printList(List L) {
    if (isEmpty(L)) {
        cout << "List kosong" << endl;
        return;
    }
    address p = L.first;
    do {
        cout << p->info.nim << " - " << p->info.nama << " - " << p->info.umur << endl;
        p = p->next;
    } while (p != L.first);
}
