#ifndef OBSERVER_H
#define OBSERVER_H

class Subject;  // forward declaration

class Observer {
public:
    virtual void update(Subject* subject) = 0;  // metodo puro
    virtual ~Observer() = default;
};

#endif // OBSERVER_H
