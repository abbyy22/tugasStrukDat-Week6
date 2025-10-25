#ifndef CLL2_H
#define CLL2_H
#include <iostream>
using namespace std;

struct Lagu {
    string judul;
    string penyanyi;
};

struct ElmLagu;
typedef ElmLagu* address;

struct ElmLagu {
    Lagu info;
    address next;
    address prev;
};

struct List {
    address first;
    address last;
};

void createList(List &L);
bool isEmpty(List L);
address createNewElm(string judul, string penyanyi);
void insertLast(address p, List &L);
void add(string judul, string penyanyi, List &L);
void deleteFirst(List &L, address &p);
address searchLagu(string judul, string penyanyi, List L);
void moveToEnd(string judul, string penyanyi, List &L);
void playLaguToLagu(string judul1, string penyanyi1, string judul2, string penyanyi2, List L);
void printList(List L);

#endif
