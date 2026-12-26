#ifndef SWORDSMAN_H
#define SWORDSMAN_H

#include "Resource.h"
#include <string>

class Swordsman
{
public:
    Swordsman(std::string name, int maxHealth, int maxStamina, int maxEnergy, int attackPower, int defense);
    // General information
    std::string getName() const;

    // Health
    int getHealth() const;
    int getMaxHealth() const;

    // Stamina
    int getStamina() const;
    int getMaxStamina() const;

    // Energy
    int getEnergy() const;
    int getMaxEnergy() const;

    // Combat attributes
    int getAttackPower() const;
    int getDefense() const;

    // State
    bool isAlive() const;

private:
    std::string name;
    Resource health;
    Resource stamina;
    Resource energy;
    int attackPower;
    int defense;
};

#endif