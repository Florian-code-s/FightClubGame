#include "Battle.h"
#include <iostream>

Battle::Battle()
{
    //ctor
}

Battle::~Battle()
{
    //dtor
}

void Battle::startBattle(Character& c1, Character& c2){
    Character* attacker = &c1;
    Character* defender = &c2;

    while(c1.isAlive() && c2.isAlive())
    {
        std::cout << attacker->getName() << " attacks!" << std::endl;

        attacker->useAbility(0, *defender);

        std::cout << defender->getName() << " HP: "
                  << defender->getHP() << std::endl;

        // Spieler wechseln
        Character* temp = attacker;
        attacker = defender;
        defender = temp;
    }

    if(c1.isAlive())
        std::cout << c1.getName() << " wins!" << std::endl;
    else
        std::cout << c2.getName() << " wins!" << std::endl;
}
