#include <iostream>

using namespace std;

#include "Elf.h"

Elf::Elf(const string &name, double health, double attackStrength, string familyName) : Character(ELF, name, health, attackStrength){
    this->familyName = familyName;
}

void Elf::attack(Character &opponent){
    cout << "Elf " << name << ' ' ;
    if(opponent.getType() == ELF){
        Elf &opp = dynamic_cast<Elf &>(opponent);
        if(this->familyName == opp.familyName){
            cout << "does not attack Elf " << opp.getName() << "." << endl;
            cout << "They are both members of the " << familyName << " family." << endl;
            return;
        }
    }
    double damage = this->health / MAX_HEALTH * attackStrength;
    cout << "shoots an arrow at " << opponent.getName() << " --- TWANG!!" << endl;
    cout << opponent.getName() << " takes " << damage << " damage." << endl;
    opponent.Character::damage(damage);
    
}
