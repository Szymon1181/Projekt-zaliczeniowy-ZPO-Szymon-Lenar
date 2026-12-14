#include <iostream>
#include "RegulatorPID.hpp"

int main() {
    std::cout << "=== Symulator Termostatu PID v0.1.0 ===" << std::endl;

    try {
        RegulatorPID regulator(2.0f, 0.5f, 0.1f);
        
        float tempZadana = 22.0f;
        float tempAktualna = 18.0f;
        float dt = 1.0f;

        float u = regulator.obliczSygnal(tempZadana, tempAktualna, dt);
        std::cout << "Wyliczony sygnal sterujacy u: " << u << std::endl;

    } catch (const std::exception& e) {
        std::cerr << "Blad: " << e.what() << std::endl;
        return 1;
    }

    std::cout << "hello" << std::endl;
    return 0;
}