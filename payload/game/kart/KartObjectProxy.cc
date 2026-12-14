#include "KartObjectProxy.hh"

extern "C" {
#include <revolution.h>
}

#include "game/kart/KartCollide.hh"
#include "game/kart/KartDynamics.hh"
#include "game/kart/KartMove.hh"

namespace Kart {

const Quat *KartObjectProxy::getMainRot() const {
    return &getKartDynamics()->m_mainRot;
}

KartState *KartObjectProxy::getKartState() {
    return m_accessor->state;
}

Race::Driver *KartObjectProxy::getDriver() {
    return m_accessor->playerModel;
}

s16 KartObjectProxy::getTimeBeforeRespawn() const {
    return m_accessor->collide->m_timeBeforeRespawn;
}

u16 KartObjectProxy::getTimeInRespawn() const {
    return m_accessor->move->m_timeInRespawn;
}

s16 KartObjectProxy::getTimeBeforeBoostEnd(u8 type) const {
    return m_accessor->move->m_boost.m_timesBeforeEnd[type];
}

const Vec3 *KartObjectProxy::getPos() const {
    //const Vec3* pos = REPLACED(getPos)();
    //SP_LOG("GetPos: { %f, %f, %f }", pos->x, pos->y, pos->z);

    return REPLACED(getPos)();
}

} // namespace Kart
