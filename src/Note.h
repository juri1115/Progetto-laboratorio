#ifndef NOTE_H
#define NOTE_H

#include <string>

class Note {
private:
    std::string title;
    std::string text;
    bool locked;
    bool important;

public:

    Note(const std::string& t, const std::string& txt);


    std::string getTitle() const;
    std::string getText() const;


    void setText(const std::string& txt);


    void lock();
    void unlock();
    bool isLocked() const;

    void setImportant(bool imp);
    bool isImportant() const;
};

#endif // NOTE_H
