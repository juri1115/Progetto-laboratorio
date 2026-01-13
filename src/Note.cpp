#include "Note.h"


Note::Note(const std::string& t, const std::string& txt)
    : title(t), text(txt), locked(false), important(false) {}


std::string Note::getTitle() const {
    return title;
}

std::string Note::getText() const {
    return text;
}


void Note::setText(const std::string& txt) {
    if (!locked) {
        text = txt;
    }
}


void Note::lock() {
    locked = true;
}

void Note::unlock() {
    locked = false;
}

bool Note::isLocked() const {
    return locked;
}

void Note::setImportant(bool imp) {
    important = imp;
}


bool Note::isImportant() const {
    return important;
}
