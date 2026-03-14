#ifndef BATTLE_H
#define BATTLE_H
#include <Team.h>
#include <Character.h>

class Battle
{
    public:
        Battle();
        virtual ~Battle();

        void startBattle(Character& c1,Character& c2);

    protected:

    private:
        Team* teams[2];
        int roundCounter;
};

#endif // BATTLE_H
