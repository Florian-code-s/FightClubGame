#include "AttackAbility.h"
#include <iostream>
#include "Character.h"

AttackAbility::AttackAbility(std::string name, int damage, int cost)
    :Ability(name,cost), damage(damage)
{
}

AttackAbility::~AttackAbility()
{
    //dtor
}

void AttackAbility::useAbility(Character& user, Character& target){
    if(!user.hasEnoughDexterity(getCost())){
        return;
    }
    user.spendDex(getCost());
    target.takeDamage(damage);
}
