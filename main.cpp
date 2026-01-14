#include <iostream>
#include "Collection.h"
#include "ImportantCollection.h"
#include "ImportantCollectionObserver.h"
#include "Note.h"

int main() {

    ImportantCollection important;

    Collection universita("Università");
    Collection lavoro("Lavoro");
    Collection palestra("Palestra");


    ImportantCollectionObserver obsUniversita(&important, &universita);
    ImportantCollectionObserver obsLavoro(&important, &lavoro);
    ImportantCollectionObserver obsPalestra(&important, &palestra);


    Note u1("Analisi", "Studiare integrali");
    Note u2("Programmazione", "Ripassare Observer");

    Note l1("Meeting", "Call con il cliente");
    Note l2("Report", "Scrivere il report settimanale");

    Note p1("Petto", "Allenamento panca");
    Note p2("Cardio", "30 minuti di corsa");


    universita.addNote(&u1);
    universita.addNote(&u2);

    lavoro.addNote(&l1);
    lavoro.addNote(&l2);

    palestra.addNote(&p1);
    palestra.addNote(&p2);


    universita.setNoteImportant(&u2, true);
    lavoro.setNoteImportant(&l1, true);
    palestra.setNoteImportant(&p2, true);




    std::cout << "\n--- NOTE IMPORTANTI ---\n";
    important.printNotes();
    std::cout << "Totale note importanti: " << important.getNoteCount() << "\n";


    std::cout << "\nRimuovo'Meeting' dalle importanti\n";
    lavoro.setNoteImportant(&l1, false);

    std::cout << "\n--- NOTE IMPORTANTI AGGIORNATE ---\n";
    important.printNotes();
    std::cout << "Totale note importanti: " << important.getNoteCount() << "\n";


    std::cout << "\nRimuovo 'Programmazione' dalle importanti\n";
    universita.setNoteImportant(&u2, false);

    std::cout << "\n--- NOTE IMPORTANTI FINALI ---\n";
    important.printNotes();
    std::cout << "Totale note importanti: " << important.getNoteCount() << "\n";

    // --- STAMPA FINALE NUMERO NOTE ---
    std::cout << "\nNumero note finale per collection:\n";
    std::cout << universita.getName() << ": " << universita.getNoteCount() << "\n";
    std::cout << lavoro.getName() << ": " << lavoro.getNoteCount() << "\n";
    std::cout << palestra.getName() << ": " << palestra.getNoteCount() << "\n";
    std::cout << "Totale note importanti: " << important.getNoteCount() << "\n";

    return 0;
}
