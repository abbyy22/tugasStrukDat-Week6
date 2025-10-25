#include "CLL2.h"

int main() {
    List L;
    createList(L);

    add("Hype Boy", "NewJeans", L);
    add("OMG", "NewJeans", L);
    add("ETA", "NewJeans", L);
    add("Super Shy", "NewJeans", L);

    cout << "Playlist awal:" << endl;
    printList(L);

    cout << endl << "Pindah 'OMG' ke akhir:" << endl;
    moveToEnd("OMG", "NewJeans", L);
    printList(L);

    cout << endl << "Putar lagu dari 'Hype Boy' ke 'ETA':" << endl;
    playLaguToLagu("Hype Boy", "NewJeans", "ETA", "NewJeans", L);
}
