#ifndef COLLECTION_H
#define COLLECTION_H

#include <string>
#include <vector>
#include "Note.h"
#include "Subject.h"

class Collection : public Subject{
private:
    std::string name;
    std::vector<Note*> notes;

public:
    Collection(const std::string& n);
    const std::string& getName() const;

    void addNote(Note* n);
    void removeNote(Note* n);
    size_t getNoteCount() const;
    void printNotes() const;

    const std::vector<Note*>& getNotes () const ;

    void setNoteImportant(Note* n, bool imp);

};

#endif // COLLECTION_H
