#include "RegulatorPID.hpp"
#include <stdexcept>

RegulatorPID::RegulatorPID(float kp, float ki, float kd) 
    : Kp(kp), Ki(ki), Kd(kd) {
    if (kp < 0.0f || ki < 0.0f || kd < 0.0f) {
        throw std::invalid_argument("Wspolczynniki PID nie moga byc ujemne!");
    }
}

float RegulatorPID::obliczSygnal(float tempZadana, float tempAktualna, float dt) {
    if (dt <= 0.0f) {
        throw std::invalid_argument("Krok czasowy dt musi byc wiekszy od zera!");
    }

    float blad = tempZadana - tempAktualna;
    sumaBledow += blad * dt;
    float rozniczka = (blad - poprzedniBlad) / dt;
    poprzedniBlad = blad;

    return (Kp * blad) + (Ki * sumaBledow) + (Kd * rozniczka);
}

void RegulatorPID::reset() {
    sumaBledow = 0.0f;
    poprzedniBlad = 0.0f;
}