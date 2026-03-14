#include <iostream>
#include <Battle.h>
#include <Character.h>
#include "AttackAbility.h"
#include "SupportAbility.h"

using namespace std;

int main()
{
    Character c1("Hero", 100, 50, 30);
Character c2("Enemy", 100, 50, 30);

    AttackAbility slash("Slash", 20, 5);
    SupportAbility heal("Heal", 15, 5);

    c1.addAbility(&slash);
    c1.addAbility(&heal);

    c2.addAbility(&slash);

    Battle battle;
    battle.startBattle(c1, c2);

    return 0;
}
