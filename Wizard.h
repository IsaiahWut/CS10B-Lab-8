#ifndef WIZARD_H
#define WIZARD_H

#include <ostream>
#include "Character.h"

using namespace std;

/*
    stores the wizard's rank as an int
    when a wizard attacks another wizard, the damage done is the wizard's attack strength multiplied by the ratio
    of the attacking wiard's rank over the defending wizard's rank. 
    thet damage done to non-wizards is just the attack strength. the wizard's health is not taken into consideration

*/

class Wizard : public Character{
    public:
        Wizard(const string &, double, double, int);
        void attack(Character &);

    private:
        int rank;
};


#endif