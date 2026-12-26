#include "Resource.h"
#include <stdexcept>

Resource::Resource(int capacity) : current{capacity}, maximum{capacity}

{
    if (capacity <= 0)
    {
        throw std::invalid_argument{"Capacity must be greater than zero"};
    }
}

int Resource::getCurrent() const
{
    return current;
}

int Resource::getMax() const
{
    return maximum;
}

bool Resource::isEmpty() const
{
    return current == 0;
}

bool Resource::isFull() const
{
    return current == maximum;
}

bool Resource::hasEnough(int amount) const
{
    if (amount < 0)
    {
        throw std::invalid_argument{"Amount cannot be negative"};
    }
    return current >= amount;
}

void Resource::increase(int amount)
{
    if (amount < 0)
    {
        throw std::invalid_argument{"Amount cannot be negative"};
    }

    const int remainingCapacity = maximum - current;

    if (amount > remainingCapacity)
    {
        current = maximum;
    }
    else
    {
        current += amount;
    }
}

void Resource::decrease(int amount)
{
    if (amount < 0)
    {
        throw std::invalid_argument{"Amount cannot be negative"};
    }
    if (amount > current)
    {
        current = 0;
    }
    else
    {
        current -= amount;
    }
}