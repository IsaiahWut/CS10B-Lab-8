#include <iostream>

using namespace std;

#include "Wizard.h"

Wizard::Wizard(const string &name, double health, double attackStrength, int rank) : Character(WIZARD, name, health, attackStrength){
    this->rank = rank;
}

/*
Stores the wizard's rank as an int.

When a wizard attacks another wizard, the damage done is the wizard's 
attack strength multiplied 
by the ratio of the attacking wizard's rank 
over the defending wizard's rank.

The damage done to non-wizards is just the attack strength. 
The wizard's health is not taken into consideration.
*/
void Wizard::attack(Character &opponent){
    cout << "Wizard " << name << ' ';
    double damageDone = this->attackStrength;
    if(opponent.getType() == WIZARD){
        Wizard &opp = dynamic_cast<Wizard &>(opponent);
        damageDone = this->attackStrength * (static_cast<double>(this->rank) / static_cast<double>(opp.rank));
    }
    cout << "attacks " << opponent.getName() << " --- POOF!!" << endl;
    cout << opponent.getName() << " takes " << damageDone << " damage." << endl;
    opponent.Character::damage(damageDone);
}


