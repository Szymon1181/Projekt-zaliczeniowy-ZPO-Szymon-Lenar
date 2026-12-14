#pragma once
#include "IRegulator.hpp"

class RegulatorPID : public IRegulator {
public:
    RegulatorPID(float kp, float ki, float kd);

    float obliczSygnal(float tempZadana, float tempAktualna, float dt) override;
    void reset() override;

    // Gettery do odczytu nastaw
    float getKp() const { return Kp; }
    float getKi() const { return Ki; }
    float getKd() const { return Kd; }

private:
    float Kp;
    float Ki;
    float Kd;

    float sumaBledow{0.0f};
    float poprzedniBlad{0.0f};

};