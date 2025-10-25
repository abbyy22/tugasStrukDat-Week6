#ifndef CLL_H
#define CLL_H
#include <iostream>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    int umur;
};

struct ElmList;
typedef ElmList* address;

struct ElmList {
    Mahasiswa info;
    address next;
};

struct List {
    address first;
    address last;
};

struct Group {
    address ketua;
    address bendahara;
};

void createList(List &L);
address createNewElmt(string nim, string nama, int umur);
bool isEmpty(List L);
void tambahAnggota(List &L, string nim, string nama, int umur);
void pemilihan(List L, Group &G);
void printList(List L);

#endif
