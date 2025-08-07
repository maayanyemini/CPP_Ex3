//Email:Maayanyemini123@gmail.com

#ifndef GENERAL_H
#define GENERAL_H


#include "../Player.h"
#include <string>

namespace CoupG {
    class General final : public Player { // final indicates that this class cannot be inherited from+ General inherits from Player
    public:
        General(Game& game, const std::string& name); // Constructor
        void useAbility(Player& p); // Override the useAbility method from Player
        void receiveArrestBy(Player& p) override; // ""
    };
}

#endif //GENERAL_H
