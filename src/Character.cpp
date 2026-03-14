#include "Character.h"
#include <string>

Character::Character(std::string name, int hp, int mana, int dex)
    : hp(hp), mana(mana), dexterity(dex), name(name), maxHP(hp)
{
}

Character::~Character()
{
    //dtor
}

std::string Character::getName(){
    return name;
}

int Character::getHP(){
    return hp;
}

int Character::getMana(){
    return mana;
}

int Character::getDex(){
    return dexterity;
}

bool Character::hasEnoughDexterity(int dexAmount){
    if(dexterity<dexAmount){
        return false;
    }
    return true;
}

bool Character::hasEnoughHP(int dmgAmount){
    if(hp<=dmgAmount){
        return false;
    }
    return true;
}

bool Character::hasEnoughMana(int manaAmount){
    if(mana< manaAmount){
        return false;
    }
    return true;
}

bool Character::isAlive(){
    if(hp<=0){
        return false;
    }
    return true;
}

void Character::takeDamage(int dmgHP){
    hp-=dmgHP;
}

void Character::gainHeal(int healHP){
    hp+=healHP;
}

void Character::gainMana(int manaAmount){
    mana+=manaAmount;
}

void Character::gainDex(int dexAmount){
    dexterity+=dexAmount;
}

void Character::spendDex(int dexAmount){
    dexterity-=dexAmount;
}

void Character::spendMana(int manaAmount){
    mana-=manaAmount;
}

void Character::addAbility(Ability* ability){
    abilities.push_back(ability);
}

void Character::useAbility(int index, Character& target){
    abilities[index]->useAbility(*this,target);
}
