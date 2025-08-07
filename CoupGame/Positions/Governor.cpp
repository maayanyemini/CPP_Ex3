//Email:Maayanyemini123@gmail.com

#include "Governor.h"
#include <stdexcept>

#include "../Player.h"

namespace CoupG {
    Governor::Governor(Game &game, const std::string &name)
        : Player(game, name) {
        role = "Governor";
    }

    void Governor::useAbility(Player &p) {
        if (!this->active) {
            throw std::runtime_error("Player is inactive and cannot use abilities.");
        }
        if (p.getLastAction() != ActionType::Tax) {
            throw std::runtime_error("Governor can only undo tax action.");
        }
        if (p.getRole() == "Governor") { // Governor can undo tax of other players
            p.setCoins(p.getCoins() - 3); 
        } else {
            p.setCoins(p.getCoins() - 2);
        }
        lastAction = ActionType::UndoTax;
    }
}
