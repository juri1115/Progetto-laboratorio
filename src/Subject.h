#ifndef SUBJECT_H
#define SUBJECT_H

#include <algorithm>
#include <vector>
#include "Observer.h"


class Subject {
private:
    std::vector<Observer*> observers;

public:
    void attach(Observer* obs) {
        observers.push_back(obs);
    }

    void detach(Observer* obs) {
        observers.erase(std::remove(observers.begin(), observers.end(), obs), observers.end());
    }

    void notify() {
        for (auto obs : observers) {
            obs->update(this);
        }
    }
};

#endif // SUBJECT_H
