//Email:Maayanyemini123@gmail.com

#ifndef PLAYERFACTORY_H
#define PLAYERFACTORY_H
#pragma once

namespace CoupG {
    class PlayerFactory {
    public:
        static Player* createRandomPlayer(Game& game, const std::string& name);
    };
}

#endif //PLAYERFACTORY_H
