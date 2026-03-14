#include "SupportAbility.h"
#include "Character.h"

SupportAbility::SupportAbility(std::string name, int healAmount,int cost)
    : Ability(name,cost), healAmount(healAmount)
{
    //ctor
}

SupportAbility::~SupportAbility()
{
    //dtor
}

void SupportAbility::useAbility(Character& user, Character& target){
    if(!user.hasEnoughMana(getCost())){
        return;
    }
    user.spendMana(getCost());
    target.gainHeal(healAmount);
}
