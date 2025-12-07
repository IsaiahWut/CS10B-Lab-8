#ifndef ELF_H
#define ELF_H

#include <ostream>
#include "Character.h"

using namespace std;
/*
    stores the elf's family name as a string
    elf does not attack an elf from its own family
    the damage done by the elf is the percentage of the elf's health remaining (health/ MAX_HEALTH)
    multiplied by the elf's attack strength
*/
class Elf : public Character{
    public:
        Elf(const string &, double, double, string);
        void attack(Character &);
    
    private:
        string familyName;
};

#endif