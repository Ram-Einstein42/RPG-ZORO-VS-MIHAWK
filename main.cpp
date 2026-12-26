#include "Resource.h"
#include <iostream>
#include <stdexcept>

int main()
{
    Resource health{100};

    std::cout << std::boolalpha;

    // Initial state
    std::cout << "Current health: " << health.getCurrent() << '\n';
    std::cout << "Maximum health: " << health.getMax() << '\n';
    std::cout << "Is full: " << health.isFull() << '\n';
    std::cout << "Is empty: " << health.isEmpty() << '\n';

    // Take damage
    health.decrease(30);
    std::cout << "After taking 30 damage: " << health.getCurrent() << '\n';

    // Heal
    health.increase(10);
    std::cout << "After healing 10: " << health.getCurrent() << '\n';

    // Check available health
    std::cout << "Has enough for 90: " << health.hasEnough(90) << '\n';

    // Take excessive damage
    health.decrease(200);
    std::cout << "After taking 200 damage: " << health.getCurrent() << '\n';
    std::cout << "Is empty: " << health.isEmpty() << '\n';

    // Excessive healing
    health.increase(500);
    std::cout << "After healing 500: " << health.getCurrent() << '\n';
    std::cout << "Is full: " << health.isFull() << '\n';

    // Try and catch
    try
    {
        Resource invalidHealth{-100};
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << e.what() << '\n';
    }

    // Test 2: Zero capacity
    try
    {
        Resource invalidHealth{0};
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << e.what() << '\n';
    }

    // Test 3: Negative increase
    try
    {
        health.increase(-20);
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << e.what() << '\n';
    }

    std::cout << "Health after failed increase: " << health.getCurrent() << '\n';

    // Test 4: Negative decrease
    try
    {
        health.decrease(-50);
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << e.what() << '\n';
    }

    std::cout << "Health after failed decrease: " << health.getCurrent() << '\n';

    return 0;
}