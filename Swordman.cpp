#include "Swordmans.h"
#include <stdexcept>
Swordsman::Swordsman(std::string name, int maxHealth, int maxStamina, int maxEnergy, int attackPower, int defense) : name{name}, health{maxHealth}, stamina{maxStamina}, energy{maxEnergy}, attackPower{attackPower}, defense{defense}
{
    if (name.empty())
    {
        throw std::invalid_argument{"Name cannot be empty!"};
    }
    if (attackPower < 0)
    {
        throw std::invalid_argument{"Attack power cannot be negative!"};
    }

    if (defense < 0)
    {
        throw std::invalid_argument{"defense cannot be negative!"};
    }


    
    
}