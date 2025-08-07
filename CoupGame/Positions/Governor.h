//Email:Maayanyemini123@gmail.com

#ifndef GOVERNOR_H
#define GOVERNOR_H

#include "../Player.h"
#include <string>

namespace CoupG {
    class Governor final : public Player { // final-this class cannot be inherited from+ Governor inherits from Player
    public:
        Governor(Game& game, const std::string& name); // Constructor
        void useAbility(Player& p) override; // Override the useAbility method from Player
        int taxAmount() const override {return 3;} // Governor get tax 3 coins instead of 2
    };
}

#endif //GOVERNOR_H
