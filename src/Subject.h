#ifndef SUBJECT_H
#define SUBJECT_H

#include <vector>
#include "Observer.h"

// collection eredita da subject per diventare "osservabile" , cosi che altri oggetti possano reagire automaticamente per modificare lo stato


class Subject {


private:
    std::vector<Observer*> observers;

public:


    void attach(Observer* obs) {
        observers.push_back(obs);
    }



    void detach(Observer* obs) {
        for (auto it = observers.begin(); it != observers.end(); ++it) {
            if (*it == obs) {
                observers.erase(it);
                break;
            }
        }
    }




    void notify() {
        for (auto obs : observers) {
            obs->update(this);
        }
    }


};

#endif // SUBJECT_H
