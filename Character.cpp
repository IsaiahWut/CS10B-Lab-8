#include <iostream>

using namespace std;

#include "Character.h"

Character::Character(HeroType t, const string &name, double health, double attackStrength){
    if(t == WARRIOR){
        this->type = WARRIOR;
    }
    else if(t == ELF){
        this->type = ELF;
    }
    else if(t == WIZARD){
        this->type = WIZARD;
    }
    this->name = name;
    this->health = health;
    this->attackStrength = attackStrength;
}

HeroType Character::getType() const{
    return type;
}

const string & Character::getName() const{
    return name;
}
/* Returns the whole number of the health value (static_cast to int). */
int Character::getHealth() const{
    return (static_cast<int> (health));
}

/* Reduces health value by amount passed in. */
void Character::damage(double d){
    health -= d;
}
/* Returns true if getHealth() returns an integer greater than 0, otherwise false */
bool Character::isAlive() const{
    if(getHealth() > 0){
        return true;
    }
    return false;
}

