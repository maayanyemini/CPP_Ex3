//Email:Maayanyemini123@gmail.com

#include "Spy.h"
#include "../Player.h"
#include "iostream"

namespace CoupG {
    Spy::Spy(Game &game, const std::string &name)
        : Player(game, name) {
        role = "Spy";
    }

    int Spy::useSpyAbility(Player &p) {
        if (!this->active) {
            throw std::runtime_error("Player is inactive and cannot use abilities.");
        }

        if (!p.getActive()) {
            throw std::runtime_error("Target player is not active.");
        }

        p.setImmuneToArrest(true);

        // Spy ability: reveal the number of coins of the target player
        return p.getCoins(); 
    }
}
