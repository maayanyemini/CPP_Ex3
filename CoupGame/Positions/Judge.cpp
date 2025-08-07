//Email:Maayanyemini123@gmail.com

#include "Judge.h"
#include "../Player.h"
#include <iostream>

namespace CoupG {
    Judge::Judge(Game &game, const std::string &name)
        : Player(game, name) {
        this->role = "Judge";
    }

    void Judge::useAbility(Player &p) {
        if (!this->active) {
            throw std::runtime_error("Player is inactive and cannot use abilities.");
        }
        if (p.getLastAction() != ActionType::Bribe) {
            throw std::invalid_argument("Judge can only sanction players who have bribed.");
        }
        // Remove the turn and reset last action ("undo" the bribe)
        p.setAnotherTurn(false);
        p.setLastAction(ActionType::None);
    }

    void Judge::receiveSanctionBy(Player &p) {
        Player::receiveSanctionBy(p); // Call the base class method to set underSanction
        if (p.getCoins() > 0) {
            p.setCoins(p.getCoins() - 1); // Deduct 1 coin as a penalty for sanctioning Judge
        } else {
            std::cout << p.getName() << " Player has no coins to deduct.\n";
        }
    }
}
