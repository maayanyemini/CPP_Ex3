//Email:Maayanyemini123@gmail.com

#include "General.h"
#include "../Player.h"
#include <iostream>

namespace CoupG {
    General::General(Game &game, const std::string &name)
        : Player(game, name) {
        role = "General";
    }

    void General::useAbility(Player &p) {
        if (!this->getActive()&& &p!=this) {
            throw std::runtime_error("Player is inactive and cannot use abilities.");
        }

        if (this->getCoins() < 5) {
            throw std::runtime_error("Not enough coins to use General ability (5 coins required).");
        }

        coins -= 5;
        p.setActive(true); // Revives another player- this is the General's ability- "undo" coup
    }

    void General::receiveArrestBy(Player &p) {
        this->coins -= 1;              // Temporarily lose 1 coin
        p.setCoins(p.getCoins() + 1); // Arresting player receives the coin
        this->coins += 1;  // General gets the coin back
    }
}
