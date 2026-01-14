#include "Collection.h"
#include <iostream>

Collection::Collection(const std::string& n) : name(n) {}



const std::string& Collection::getName() const {
    return name;
}

size_t Collection::getNoteCount() const {
    return notes.size();
}

const std::vector<Note*>& Collection::getNotes() const {
    return notes;
}



void Collection::addNote(Note* n) {                                 // notify cosi da poter aggiornare il vettore di note importanti, sia in aggiunto/rimozione
    notes.push_back(n);

    std::cout << "Nota \"" << n->getTitle()
              << "\" aggiunta alla collezione \"" << name << "\"\n";


    notify();
}

void Collection::removeNote(Note* n) {
    for (auto it = notes.begin(); it != notes.end(); ++it) {
        if (*it == n) {

            std::cout << "Nota \"" << n->getTitle()
                      << "\" rimossa dalla collezione \"" << name << "\"\n";


            notes.erase(it);
            notify();
            return;
        }
    }
}




void Collection::setNoteImportant(Note* n, bool imp) {          // anche quando una nota diventa importante si notificano gli observer cosi da poter aggiornare il vettore di note importanti

    if (n->isImportant() != imp) {

        n->important = imp;
        notify();
    }
}



void Collection::printNotes() const {
    std::cout << "Collezione: " << name << "\n";
    for (auto n : notes) {
        std::cout << " - " << n->getTitle() << "\n";
    }
}



