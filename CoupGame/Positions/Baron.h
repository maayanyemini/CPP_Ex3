//Email:Maayanyemini123@gmail.com

#ifndef BARON_H
#define BARON_H
#include "../Player.h"

namespace CoupG {
    class Baron final : public Player { // final indicates that this class cannot be inherited from+ Baron inherits from Player
    public:
        Baron(Game& game, const std::string& name); // Constructor
        void useAbility() override; // Override the useAbility method from Player
        void receiveSanctionBy(Player& p) override; // ""
    };
}


#endif //BARON_H
