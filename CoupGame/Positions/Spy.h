//Email:Maayanyemini123@gmail.com

#ifndef SPY_H
#define SPY_H
#include "../Player.h"

namespace CoupG {

    class Spy final : public Player { // final-this class cannot be inherited from + Spy inherits from Player
    public:
        Spy(Game& game, const std::string& name); // Constructor
        int useSpyAbility(Player& p) override;  // Override the useSpyAbility method from Player

    };
}


#endif //SPY_H
