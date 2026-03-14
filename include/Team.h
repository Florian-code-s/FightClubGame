#ifndef TEAM_H
#define TEAM_H
#include <Character.h>


class Team
{
    public:
        Team();
        virtual ~Team();

    protected:

    private:
        std::vector<Character*> characters;
};

#endif // TEAM_H
