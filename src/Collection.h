#ifndef COLLECTION_H
#define COLLECTION_H

#include <string>
#include <vector>
#include "Note.h"
#include "Subject.h"

class Collection : public Subject{     // deriva da subject cosi da poter notificare gli observer quando si aggiungono/rimuovono note, o si rendono note importanti
private:
    std::string name;
    std::vector<Note*> notes;

public:
    Collection(const std::string& n);


    const std::string& getName() const;
    const std::vector<Note*>& getNotes () const ;


    void addNote(Note* n);
    void removeNote(Note* n);
    size_t getNoteCount() const;


    void printNotes() const;


    void setNoteImportant(Note* n, bool imp);

};

#endif // COLLECTION_H
