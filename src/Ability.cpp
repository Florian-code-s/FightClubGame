#include "Ability.h"

Ability::Ability(std::string name,int cost)
{
    //ctor
}

Ability::~Ability()
{
    //dtor
}

std::string Ability::getName(){
    return name;
}

int Ability::getCost(){
    return abilityCost;
}
