#ifndef RESOURCE_H
#define RESOURCE_H

// declarations, classes, and includes go here
class Resource
{

public:
    Resource(int capacity);

    int getCurrent() const;
    int getMax() const;
    void increase(int amount);
    void decrease(int amount);
    bool isEmpty() const;
    bool isFull() const;
    bool hasEnough(int amount) const;

private:
    int current = {};
    int maximum = {};
};
#endif
