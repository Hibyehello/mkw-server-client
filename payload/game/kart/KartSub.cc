#include "KartSub.hh"

#include "game/system/RaceManager.hh"

namespace Kart {

void KartSub::calcPass1() {
    if(System::RaceManager::Instance()->raceState() != System::RaceManager::RaceState::IntroCamera)
        REPLACED(calcPass1)();
}

}
