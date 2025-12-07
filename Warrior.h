#ifndef WARRIOR_H
#define WARRIOR_H

#include <ostream>
#include "Character.h"

using namespace std;

/*
    stores the warrior's allegiance as a string
    the warrior does not attack warriors that have the same allegiance
    the damage done by the warrior is the percentage of the warrior's health remaining (health / MAX_HEALTH) 
    multiplied by the warrior's attack strength
*/
class Warrior : public Character{
    public:
        // need to check constructor and fix it
        Warrior(const string &, double, double, string);
        void attack(Character &);

    private:
        string allegiance;
};


#endif