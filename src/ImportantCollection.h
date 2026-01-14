#ifndef IMPORTANTCOLLECTION_H
#define IMPORTANTCOLLECTION_H

#include <string>
#include <vector>
#include "Note.h"

class ImportantCollection {

private:

    std::vector<Note*> notes;  // solo note importanti

public:

    ImportantCollection() = default;


    void addNote(Note* n);
    void removeNote(Note* n);


    size_t getNoteCount() const;
    const std::vector<Note*>& getNotes () const ;


    void printNotes() const;


};

#endif // IMPORTANTCOLLECTION_H
