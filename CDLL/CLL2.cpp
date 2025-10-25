#include "CLL2.h"

void createList(List &L) {
    L.first = NULL;
    L.last = NULL;
}

bool isEmpty(List L) {
    return (L.first == NULL);
}

address createNewElm(string judul, string penyanyi) {
    address p = new ElmLagu;
    if (p != NULL) {
        p->info.judul = judul;
        p->info.penyanyi = penyanyi;
        p->next = NULL;
        p->prev = NULL;
    }
    return p;
}

void insertLast(address p, List &L) {
    if (isEmpty(L)) {
        L.first = p;
        L.last = p;
        p->next = p;
        p->prev = p;
    } else {
        p->prev = L.last;
        p->next = L.first;
        L.last->next = p;
        L.first->prev = p;
        L.last = p;
    }
}

void add(string judul, string penyanyi, List &L) {
    address p = createNewElm(judul, penyanyi);
    insertLast(p, L);
}

void deleteFirst(List &L, address &p) {
    if (L.first == NULL) return;
    if (L.first == L.last) {
        p = L.first;
        L.first = NULL;
        L.last = NULL;
    } else {
        p = L.first;
        L.first = L.first->next;
        L.first->prev = L.last;
        L.last->next = L.first;
    }
}

address searchLagu(string judul, string penyanyi, List L) {
    if (isEmpty(L)) return NULL;
    address p = L.first;
    do {
        if (p->info.judul == judul && p->info.penyanyi == penyanyi)
            return p;
        p = p->next;
    } while (p != L.first);
    return NULL;
}

void moveToEnd(string judul, string penyanyi, List &L) {
    address p = searchLagu(judul, penyanyi, L);
    if (p == NULL) return;

    if (p == L.first) {
        address temp;
        deleteFirst(L, temp);
        insertLast(temp, L);
    } else if (p != L.last) {
        p->prev->next = p->next;
        p->next->prev = p->prev;
        insertLast(p, L);
    }
}

void playLaguToLagu(string judul1, string penyanyi1, string judul2, string penyanyi2, List L) {
    address start = searchLagu(judul1, penyanyi1, L);
    address stop = searchLagu(judul2, penyanyi2, L);

    if (start == NULL || stop == NULL) {
        cout << "Lagu tidak ditemukan" << endl;
        return;
    }

    address p = start;
    while (true) {
        cout << p->info.judul << " - " << p->info.penyanyi << endl;
        if (p == stop) break;
        p = p->next;
    }
}

void printList(List L) {
    if (isEmpty(L)) {
        cout << "Playlist kosong" << endl;
        return;
    }
    address p = L.first;
    do {
        cout << p->info.judul << " - " << p->info.penyanyi << endl;
        p = p->next;
    } while (p != L.first);
}
