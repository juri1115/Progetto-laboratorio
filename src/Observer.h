#ifndef OBSERVER_H
#define OBSERVER_H

class Subject;  // forward declaration: permette a Observer di usare Subject in update senza includere subito Subject.h

class Observer {

public:

    virtual void update(Subject* subject) = 0;   // viene chiamato quando un subject, nel nostro caso collection cambia stato

    virtual ~Observer() = default;
};

#endif // OBSERVER_H
