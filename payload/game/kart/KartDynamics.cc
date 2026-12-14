#include "KartDynamics.hh"

#include "game/system/RaceManager.hh"

namespace Kart {

const Vec3 *KartDynamics::pos() const {
    return &m_pos;
}

const Vec3 *KartDynamics::externalVel() const {
    return &m_externalVel;
}

const Vec3 *KartDynamics::internalVel() const {
    return &m_internalVel;
}

const Vec3 *KartDynamics::movingRoadVel() const {
    return &m_movingRoadVel;
}

const Vec3 *KartDynamics::movingWaterVel() const {
    return &m_movingWaterVel;
}

void KartDynamics::calc() {
     if(System::RaceManager::Instance()->raceState() != System::RaceManager::RaceState::IntroCamera) {
         REPLACED(calc)();
     }
     SP_LOG("KartDynamics::m_mainRot %f, %f, %f, %f", m_mainRot.x, m_mainRot.y, m_mainRot.z, m_mainRot.w);
}

} // namespace Kart
